#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 20, 40, 20, 50};
    int n = 7;
    int key = 20;
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            count++;
        }
    }

    cout << "Frequency of " << key << " is: " << count;
    return 0;
}