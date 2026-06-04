#include <iostream>
#include <cassert>
#include <string>

using namespace std;

// Declaration
string generateHamming(string data);
int detectError(string code);

int main()
{
    string data = "1010101000011010";

    string code = generateHamming(data);

    cout << "Generated Hamming Code: "
         << code << endl;

    // Test 1
    assert(detectError(code) == 0);
    cout << "Test 1 Passed (No Error)" << endl;

    // Test 2
    string corrupted = code;

    corrupted[19] =
        (corrupted[19] == '0') ? '1' : '0';

    assert(detectError(corrupted) == 20);

    cout << "Test 2 Passed (Single Bit Error Detected)"
         << endl;

    cout << "All Tests Passed" << endl;

    return 0;
}
