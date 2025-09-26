#include <iostream>
using namespace std;

void BubleSort(int arr[], int size)
{
	int count = 0;
	int temp;
	for (int i = 0; i < size; i++) //
	{
		count++;
		for (int j = size - 1; j > i; j--)
		{
			if (arr[j] > arr[j-1])
			{
				temp = arr[j];
				arr[j] = arr[j - 1];
				arr[j - 1] = temp;
			}
			count++;
		}
	}
	cout << "Count: " << count << endl;
}

void PrintAr(int arr[], int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << arr[i] << "\t";
	}
	cout << endl;
}

int main()
{
	int arr[5]{4,2,3,1,5};
	BubleSort(arr, 5);
	PrintAr(arr, 5);

	//int arr[500];
	//for (int i = 0; i < 500; i++)
	//{
	//	arr[i] = rand() % 100;
	//}

	//BubleSort(arr, 500);
	//PrintAr(arr,500);
}