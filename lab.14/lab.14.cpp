#include <iostream>
using namespace std;

int linearSearch(int arr[], int size, int key) {
	for (int i = 0; i < size; i++) {
		if (arr[i] == key)
			return i; 
	}
	return -1; 
}

int main() {
	const int SIZE = 25;
	int arr[SIZE];
	arr[0] = 1;
	for (int i = 1; i < SIZE; i++) {
		arr[i] = arr[i - 1] * 2;
	}
	cout << "Array elements:" << endl;
	for (int i = 0; i < SIZE; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
	int key;
	cout << "\nEnter a number to search: ";
	cin >> key;
	int result = linearSearch(arr, SIZE, key);
	if (result != -1)
		cout << "Number found at index: " << result << endl;
	else
		cout << "Number not found." << endl;
	return 0;
}
