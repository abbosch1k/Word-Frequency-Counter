#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    string s;
    cout << "Enter word: ";
    cin >> s;
    string r = s;
    reverse(r.begin(), r.end());
    cout << (s==r ? "Palindrome ✅" : "Not palindrome ❌") << "\n";
}
