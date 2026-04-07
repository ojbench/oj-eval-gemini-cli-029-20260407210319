#include <iostream>
#include <string>
using namespace std;
int main() {
    string s;
    while (getline(cin, s)) {
        cerr << s << endl;
    }
    return 0;
}
