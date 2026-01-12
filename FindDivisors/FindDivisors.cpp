#include <iostream>
#include <vector>
#include <algorithm>  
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
    cout << endl;  
    return 0;
}

vector<long> findDivisors(long number) {
    vector<long> divisors;

    
    if (number < 0) {
        number = -number;
    }

    
    for (long i = 1; i * i <= number; i++) {
        if (number % i == 0) {
            divisors.push_back(i);  

    
            if (i != number / i) {
                divisors.push_back(number / i);  
            }
        }
    }

    
    sort(divisors.begin(), divisors.end());

    return divisors;
}
