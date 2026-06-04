#include <iostream>
#include <string>

using namespace std;

bool isPowerOfTwo(int x)
{
    return (x & (x - 1)) == 0;
}

string generateHamming(string data)
{
    int m = data.length();
    int r = 0;

    while ((1 << r) < m + r + 1)
        r++;

    int n = m + r;

    string hamming(n + 1, '0');

    int j = 0;

    for (int i = 1; i <= n; i++)
    {
        if (!isPowerOfTwo(i))
            hamming[i] = data[j++];
    }

    for (int p = 1; p <= n; p *= 2)
    {
        int count = 0;

        for (int i = 1; i <= n; i++)
        {
            if ((i & p) && hamming[i] == '1')
                count++;
        }

        hamming[p] = (count % 2) + '0';
    }

    return hamming.substr(1);
}

int detectError(string code)
{
    int n = code.length();

    string h = " " + code;

    int syndrome = 0;

    for (int p = 1; p <= n; p *= 2)
    {
        int count = 0;

        for (int i = 1; i <= n; i++)
        {
            if ((i & p) && h[i] == '1')
                count++;
        }

        if (count % 2)
            syndrome += p;
    }

    return syndrome;
}
