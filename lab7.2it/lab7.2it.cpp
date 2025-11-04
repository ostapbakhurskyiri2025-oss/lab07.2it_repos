#include <iomanip>
#include <iostream>
#include <time.h>
using namespace std;

void Create(int** a, const int n, const int High, const int Low);
void Print(int** a, const int n);
void Transpose(int** a, const int n);

int main() {

	srand((unsigned)time(NULL));

	int Low = -10;
	int High = 10;
	int n;

	cout << "Vvedu rozmir matruci:";
	cin >> n;

	int** a = new int* [n];
	for (int i = 0; i < n; i++)
		a[i] = new int[n];

	Create(a, n, Low, High);

	cout << "Original Matrucia:" << endl;
	Print(a, n);

	Transpose(a, n);
	cout << "Transponovana matrucia" << endl;
	Print(a, n);

	for (int i = 0; i < n; i++)
		delete[] a[i];
	delete[] a;

	return 0; 
}
void Create(int** a, const int n, const int Low, const int High)
{
	for(int i = 0;i<n;i++)
		for (int j = 0; j < n; j++)
		{
			a[i][j] = Low + rand() % (High - Low + 1);
		}
}
void Print(int** a, const int n)
{
	cout << endl;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << setw(4) << a[i][j];
		}
		cout << endl;
	}
	cout << endl;
}
void Transpose(int** a, const int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = i + 1; j < n; j++)
		{
			int tmp = a[i][j];
			a[i][j] = a[j][i];
			a[j][i] = tmp;
		}
	}
}