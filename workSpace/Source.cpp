#include<iostream>
#include<time.h>
#include<iomanip>
using namespace std;

int getRandomNum(int From, int To) {
	return rand() % (To - From + 1) + From;
}

void FillArray(int arr[3][3], short row, short col) {
	for (int i = 0; i < row; i++) {
		for (int j = 0; j < col; j++) {
			arr[i][j] = getRandomNum(1, 100);
		}
	}
}

void Print(int arr[3][3], short row, short col) {
	for (int i = 0; i < row; i++) {
		for (int j = 0; j < col; j++) {
			cout << setw(3) << arr[i][j] << setw(40);
		}
		cout << "\n";
	}
}

int main() {

	srand(time(0));

	int arr[3][3];

	FillArray(arr, 3, 3);

	Print(arr, 3, 3);

	system("pause > 0");
	return 0;

}