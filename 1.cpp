#include <iostream>
using namespace std;

int main()
{
	int n,count=0;

	cout << "Enter n: ";
	cin >> n;
	int* arr = new int[n];
	
	for (int i = 1; i <= n; i++) {
		if (n % i == 0) {
			arr[count] = i;
			count++;
		}
	}
	cout << "Array before sorting: ";
	for (int i = 0; i < count; i++) {
		cout << arr[i] << "\t";
	}
	for (int i = 0; i < count; i++) {
		for (int i = 0; i < count - 1; i++) {
			for (int j = 0; j < count - i - 1; j++) {
				if (arr[j] < arr[j + 1]) {
					int temp = arr[j];
					arr[j] = arr[j + 1];
					arr[j + 1] = temp;
				}
			}
		}
	}
	cout << "\nArray after sorting: ";
	for (int i = 0; i < count; i++) {
		cout << arr[i] << "\t";
	}
	delete[] arr;
}

