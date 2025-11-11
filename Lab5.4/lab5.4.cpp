#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double term(int i) {
    return (sin(i) * cos(i)) / (1 + pow(sin(i), 2));
}

double sumDownDecrease(int i, int k) {
    if (i < k) return 0;               
    cout << "↓ " << i << " ";          
    return term(i) + sumDownDecrease(i - 1, k);
}


double sumDownIncrease(int i, int N) {
    if (i > N) return 0;
    cout << "↓ " << i << " ";
    return term(i) + sumDownIncrease(i + 1, N);
}


double sumUpDecrease(int i, int k) {
    if (i < k) return 0;
    double s = sumUpDecrease(i - 1, k); 
    cout << "↑ " << i << " ";
    return s + term(i);
}


double sumUpIncrease(int i, int N) {
    if (i > N) return 0;
    double s = sumUpIncrease(i + 1, N);
    cout << "↑ " << i << " ";
    return s + term(i);
}


double sumIterative(int k, int N) {
    double sum = 0;
    for (int i = k; i <= N; i++) {
        sum += term(i);
    }
    return sum;
}

int main() {
    int k, N;
    cout << "Enter k and N: ";
    cin >> k >> N;

    cout << fixed << setprecision(6);

    cout << "\n1) Recursive descent (i is descending): ";
    double s1 = sumDownDecrease(N, k);
    cout << "\nResult: " << s1 << endl;

    cout << "\n2) Recursive descent (i increases): ";
    double s2 = sumDownIncrease(k, N);
    cout << "\nResult: " << s2 << endl;

    cout << "\n3) Recursive rise (i falls): ";
    double s3 = sumUpDecrease(N, k);
    cout << "\nResult: " << s3 << endl;

    cout << "\n4) Recursive ascent (i increases): ";
    double s4 = sumUpIncrease(k, N);
    cout << "\nResult: " << s4 << endl;

    cout << "\n5) Iterative method: ";
    double s5 = sumIterative(k, N);
    cout << "\nResult: " << s5 << endl;

    cout << "\n----------------------------------------";
    cout << "\nAll five results must match." << endl;
}
