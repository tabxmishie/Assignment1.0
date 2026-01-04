#include <iostream>
using namespace std;

int main() {
    int a, b;

    cin >> a;
    cin >> b;

    cout << "Sum: " << a + b << endl;
    cout << "Difference: " << a - b << endl;
    cout << "Product: " << a * b << endl;

    cout << "Divisors of the first number: ";
    for (int i = 1; i <= a; i++) {
        if (a % i == 0) {
            cout << i << " ";
        }
    }

    return 0;
}
