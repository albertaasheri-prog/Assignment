#include <iostream>
using namespace std;

void drawDiamond(int size) {
    
    for (int i = 1; i <= size; i++) {
        for (int s = 0; s < size - i; s++) {
            cout << " ";
        }
        for (int j = 0; j < (2 * i - 1); j++) {
            cout << "*";
        }
        cout << endl;
    }

    for (int i = size - 1; i >= 1; i--) {
        for (int s = 0; s < size - i; s++) {
            cout << " ";
        }
        for (int j = 0; j < (2 * i - 1); j++) {
            cout << "*";
        }
        cout << endl;
    }
}

int main() {
    int size;
    cout << "Enter the size (number of rows for upper half): ";
    cin >> size;

    if (size <= 0) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }

    drawDiamond(size);
    return 0;
}