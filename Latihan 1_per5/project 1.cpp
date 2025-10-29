#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int num;

    cout << "Input: ";
    cin >> num;

    bool isPrime = true;
    if (num <= 1)
        isPrime = false;
    else {
        for (int i = 2; i <= sqrt(num); ++i) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if (isPrime)
        cout << num << " is prime number" << endl;
    else
        cout << num << " is not prime number" << endl;

    cout << endl;

    cout << "Input: ";
    cin >> num;

    isPrime = true;
    if (num <= 1)
        isPrime = false;
    else {
        for (int i = 2; i <= sqrt(num); ++i) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if (isPrime)
        cout << num << " is prime number" << endl;
    else
        cout << num << " is not prime number" << endl;

    return 0;
}
