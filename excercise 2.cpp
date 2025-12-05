#include <iostream>
using namespace std;

int main() {
    int start = 20;
    int end = 25;
    int sum = 0;

    while (start <= end) {
        sum += start;
        start++;
    }

    cout << "Sum = " << sum;

    return 0;
}