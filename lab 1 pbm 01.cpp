#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;


    cout << "Enter natural numbers Amount: ";
    cin >> n;

    cout << "Natural numbers are: ";
    for (int i = 1; i <= n; ++i) {
        cout << i << " ";
        sum += i;
    }

    cout << "\nSum of " << n << " natural numbers is: " << sum << endl;

    return 0;
}

