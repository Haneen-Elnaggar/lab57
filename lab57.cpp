#include <iostream>
using namespace std;

int main()
{
	int arr[5];
	int* ptr=arr;

	cout << "Input 5 number of elements in the array : " << endl; 

	for (int i = 0;i < 5;++i) {
		cout << "element - " << i << " : ";
		cin >> *(ptr+i);
	}

	cout << "The elements in the array after sorting : " << endl;

	for (int i = 0;i < 5;++i) {
		for (int j = i + 1;j < 5;++j) {
			if (*(ptr + i) > *(ptr + j)) {
				*(ptr + i) = *(ptr + i) + *(ptr + j);
				*(ptr + j) = *(ptr + i) - *(ptr + j);
				*(ptr + i) = *(ptr + i) - *(ptr + j);
			}
		}
	}

	for (int i = 0;i < 5;++i) {
		
		cout << "element - " << i << " : " << *(ptr+i) << endl;
		
	}

}
