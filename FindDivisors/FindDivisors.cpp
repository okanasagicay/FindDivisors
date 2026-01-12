#include <iostream>
#include <vector>
#include <algorithm>  // sort için gerekli
using namespace std;

vector<long> findDivisors(long number);

int main() {
    long number;
    cout << "Enter an integer number: ";
    cin >> number;
    vector<long> result = findDivisors(number);
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    cout << endl;  // Satýr sonu ekledim
    return 0;
}

vector<long> findDivisors(long number) {
    vector<long> divisors;

    // Handle negative numbers
    if (number < 0) {
        number = -number;
    }

    // Find divisors efficiently
    for (long i = 1; i * i <= number; i++) {
        if (number % i == 0) {
            divisors.push_back(i);  // Smaller divisor

            // Add the paired divisor if it's different
            if (i != number / i) {
                divisors.push_back(number / i);  // Larger divisor
            }
        }
    }

    // Sort the divisors in ascending order
    sort(divisors.begin(), divisors.end());

    return divisors;
}