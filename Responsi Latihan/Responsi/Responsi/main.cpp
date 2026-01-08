#include <iostream>

using namespace std; 
 
int main() {
	int arr[10];

	cout << "Masukan 10 angka berbeda\n";
	for (int i = 0; i < 10; i++) {
		cin >> arr[i];
	}

	for (int i = 0; i < 4; i++) {
		if (arr[i] > 5) {
			for (int j = 5; j < 10; j++) {
				if (arr[i] > 5) {
					for (int j = 5; j < 10; j++) {
						if (arr[j] < 5) {

							int temp = arr[i];
							arr[i] = arr[j];
							arr[j] = temp;
							break;
						}
					}
				}
			}
		}

		for (int i = 5; i < 9; i++) {
			for (int j = i + 1; j < 10; j++) {
				if (arr[i] > arr[j]) {
					int temp = arr[i];
					arr[i] = arr[j];
					arr[j] = temp;
				}
			}
		}

		cout << "\nHasil:\n";
		for (int i = 0; i < 10; i++) {
			cout << arr[i] << "";
		}
	}
	return 0; 
}
