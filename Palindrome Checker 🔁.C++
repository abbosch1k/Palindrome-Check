#include <iostream>
using namespace std;

int main() {
    string s; cin >> s;
    string r=s; reverse(r.begin(),r.end());
    cout << (s==r ? "Palindrome" : "Not palindrome") << endl;
}
