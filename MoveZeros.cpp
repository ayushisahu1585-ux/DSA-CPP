
#include <iostream>
#include <vector>
using namespace std;

// Problem: Move all zeros to the end
// Approach: Two Pointers
// Time Complexity: O(n)
// Space Complexity: O(1)

void moveZeros(vector<int>& arr) {
    int index = 0;

    // Move all non-zero elements to the front
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] != 0) {
            arr[index] = arr[i];
            index++;
        }
    }

    // Fill remaining positions with zeros
    while (index < arr.size()) {
        arr[index] = 0;
        index++;
    }
}

int main() {
    vector<int> arr = {0, 1, 0, 3, 12};

    moveZeros(arr);

    cout << "Array after moving zeros: ";

    for (int x : arr) {
        cout << x << " ";
    }

    return 0;
}
