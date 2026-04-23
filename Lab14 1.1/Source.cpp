#include <iostream>

using namespace std;

double average(double* a, int size);

double* maximum(double* a, int size);

double* minimum(double* a, int size);


int main() {
	double avg = 0;
	double max = 0;
	double min = 0;
	int size = 0;
	cout << "Size: ";
	cin >> size;

	double* myArr = new double [size] ;

	cout << "Enter " << size << " float numbers: " << endl;
	for (int i = 0; i < size; i++) {
		cin >> myArr[i];
	}



	avg = average(myArr, size);
	cout << "average number: " << avg << endl;
	maximum(myArr, size);
	minimum(myArr, size);


	
	


	return 0;

}

double average(double* a, int size) {
	double sum = 0;
	if (size == 0) {
		return 0;
	}
	else {
		for (int i = 0; i < size; i++) {
			sum += *(a + i);


		}
		sum = sum / size;
		return sum;
	}

}

double* maximum(double* a, int size) {
	double num = 0;
	int j = 0;
	for (int i = 0; i < size; i++) {
			if (*(a + i) > num) {
				num = *(a + i);
				j++;
			}
			else;
	}

	cout << "maximum value is element #" << j << " " << num << endl;
	return 0;
}

double* minimum(double* a, int size) {
	int j = 0;
	double num = 10000;
	if (size == 0) {
		return 0;
	}
	else {
		for (int i = 0; i < size; i++) {
			if (*(a + i) < num) {
				num = *(a + i);
				j++;
			}
			else;
		}

	}
	cout << "minimum value is element #"<< j << " " << num << endl;
	return 0;
}