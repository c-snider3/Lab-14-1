/*Dynamically allocated arrays - Collin Snider*/

#include <iostream>		
#include <iomanip>
using namespace std;

double average(double* a, int size);		// Function prototypes
double* maximum(double* a, int size);
double* minimum(double* a, int size);

double average(double* a, int size) {		// Find the average of the array
	if (size == 0) {
		return 0;							//return 0 
	}
	double sum = 0;
	for (int i = 0; i < size; i++) {		//for the size of the array
		sum += a[i];
	}
	return sum / size;						//average
}

double* maximum(double* a, int size) {		// Find the maximum value of the array
	if (size == 0) {
		return nullptr;						//Return nullptr
	}
	double* maxPtr = &a[0];
	for (int i = 1; i < size; i++) {
		if (a[i] > *maxPtr) {
			maxPtr = &a[i];					// Update the pointer to the maximum value if a larger value is found
		}
	}
	return maxPtr;
}

double* minimum(double* a, int size) {		// Find the minimum value of the array
	if (size == 0) {
		return nullptr;
	}
	double* minPtr = &a[0];
	for (int i = 1; i < size; i++) {
		if (a[i] < *minPtr) {
			minPtr = &a[i];					// Update the pointer to the minimum value if a smaller value is found
		}
	}
	return minPtr;
}




int main() {									
	int size;
	cout << "Enter the size of the array: ";					// Get the size of the array from the user
	cin >> size;
	double* arr = new double[size];
	cout << "Enter " << size << " floating-point numbers: ";	// Get the elements of the array from the user
	for (int i = 0; i < size; i++) {							// Fill the array with user input, to the size specified by the user
		cin >> arr[i];
	}
	average(arr, size);
	double* maxPtr = maximum(arr, size);
	double* minPtr = minimum(arr, size);						// Call the functions to calculate the average, maximum, and minimum values of the array

	cout << fixed << setprecision(1);

	cout << "Average is " << fixed << average(arr, size) << endl;								// Display the average value of the array
	if (maxPtr != nullptr) {
		cout << "Maximum value is element #" << (maxPtr - arr) << ": " << *maxPtr << endl;		// Display the maximum value of the array and its index
	} else {
		cout << "Maximum value is NULL" << endl;
	}
	if (minPtr != nullptr) {
		cout << "Minimum value is element #" << (minPtr - arr) << ": " << *minPtr << endl;		// Display the minimum value of the array and its index
	}
	else {
		cout << "Minimum value is NULL" << endl;
	}
	return 0;	
}