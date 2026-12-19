// Project 1: Dynamic Memory Allocation and Resizing
#include <iostream>
using namespace std;

void display(int* arr, int size) {
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
    // 1. Declare a dynamic array (pointer)
    int* arr;
    int size = 10;

    // 2. Allocate memory for 10 elements using new[]
    arr = new int[size];

    // 3. Store values in all 10 locations
    for (int i = 0; i < size; i++)
        arr[i] = (i + 1) * 10;              // 10, 20, ... 100

    // 4. Display the array contents
    cout << "Initial array (size = " << size << "): ";
    display(arr, size);

    // 5 & 6. Resize from 10 to 15 and preserve the existing 10 elements
    //        (new[] cannot grow in place: allocate bigger, copy, free old)
    int newSize = 15;
    int* temp = new int[newSize];
    for (int i = 0; i < size; i++)
        temp[i] = arr[i];                   // copy old data
    delete[] arr;                           // free old memory
    arr = temp;                             // use the new block

    // 7. Store additional data in the newly allocated locations
    for (int i = size; i < newSize; i++)
        arr[i] = (i + 1) * 10;              // 110, 120, ... 150
    size = newSize;

    // 8. Display the final array and its size
    cout << "Final array (size = " << size << "): ";
    display(arr, size);

    delete[] arr;                           // release memory
    return 0;
}
