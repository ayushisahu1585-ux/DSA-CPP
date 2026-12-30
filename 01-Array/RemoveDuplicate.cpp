
#include <iostream>
#include <vector>
using namespace std;

// Problem: Remove Duplicates from Sorted Array
// Approach: Two Pointers
// Time Complexity: O(n)
// Space Complexity: O(1)

int removeDuplicates(vector<int>& arr) {
    if (arr.empty()) {
        return 0;
    }

    int index = 1;

    for (int i = 1; i < arr.size(); i++) {
        if (arr[i] != arr[i - 1]) {
            arr[index] = arr[i];
            index++;
        }
    }

    return index;
}

int main() {
    vector<int> arr = {1, 1, 2, 2, 3, 4, 4, 5};

    int k = removeDuplicates(arr);

    cout << "Number of unique elements: " << k << endl;
    cout << "Array after removing duplicates: ";

    for (int i = 0; i < k; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
