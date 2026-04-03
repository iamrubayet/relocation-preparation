#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;



int main() {
    int n;
    cin >> n;

    while (n--) {
        string input;
        cin >> input;

        int len = input.length();

        if (len <= 10) {
            cout << input << endl;
        } else {
            cout << input[0] << len - 2 << input[len - 1] << endl;
        }
    }

    return 0;
}
