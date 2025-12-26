#include <iostream>
using namespace std;

double myPow(double x , int n) {
    double result = 1;
    int p = n;
    if (p < 0) {
        x = 1/x;
        p = -p;
    }
    for (int i = 0; i< p; i++) {
        result *= x;
    }
    return result;
}

int main() {
    double x;
    int n;

    cin >> x >> n;

    cout << myPow(x , n);

    return 0;
}