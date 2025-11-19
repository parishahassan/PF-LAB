#include <iostream>
using namespace std;

int main() {
    int numbers[3];  
    for (int i = 0; i < 3; i++) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> numbers[i];
    } 
    int max = numbers[0];
    for (int i = 1; i < 3; i++) {
        if (numbers[i] > max) {
            max = numbers[i];
        }
    }
    cout << "The maximum number is: " << max << endl;

    return 0;
}
