#include <iostream>
#include <cmath>
#include <iomanip>


using namespace std;

void Input(int* a, const int size) {
	for
		(int i = 0; i < size; i++)

	{
		cout << "a[" << i << "] = ";
		cin >> a[i];

	}
	cout << endl;
}

void Print(int* a, const int n)
{
	for (int i = 0; i < n; i++)
		cout << setw(4) << a[i];
	cout << endl;
}

long long Mul(int* a, const int size)
{
	long long product =1;
	for (size_t i = 0; i < size; i += 2)
		product *= a[i];
	return product;
}

int find_first_zeroIndex(int* a, const int size)
{
	for (int i = 0; i < size; i++)
		if (a[i] == 0)
			return i;
	return -1;
}

int find_last_zeroIndex(int* a, const int size)
{
	for (int i = size-1; i >=0; i--)
		if (a[i] == 0)
			return i;
	return -1;
}

int Sum(int* a, const int size, int first_zeroIndex, int last_zeroIndex)
{
	int S = 0;

	if (first_zeroIndex == -1 || last_zeroIndex == -1 || first_zeroIndex >= last_zeroIndex) 
		return 0;

	for (int i = first_zeroIndex + 1; i < last_zeroIndex; i++)
		S += a[i];
	return S;

	
}

int* Sort(int* a, const int size)
{
	int* transformed = new int[size];
	int currentIndex = 0;

	for (int i = 0; i < size; ++i) 
		if (a[i] >= 0) { 
			transformed[currentIndex++] = a[i];
		}

	for (int i = 0; i < size; ++i) 
        if (a[i] < 0) {
            transformed[currentIndex++] = a[i];
        }
    return transformed;
}

int main()
{
	int n;
	cout << "n= "; 

	if (!(cin >> n) || n <= 0) {
		cerr << "Error: The size of  array is wrong" << endl;
		return 1;
	}

	int* a = new int[n];

	if (a == nullptr) {
		cerr << "Memory allocation error" << endl;
		return 1;
	}

	Input(a, n);

	cout << "The first array" << endl;
	Print(a, n);

	long long product = Mul(a, n);
	int first_zero = find_first_zeroIndex(a, n);
	int last_zero = find_last_zeroIndex(a, n);
	int S = Sum(a, n, first_zero, last_zero);

	cout << "Multiplication = " << product << endl;

	if (first_zero != -1 && last_zero != -1 && first_zero < last_zero)
		cout << "Sum between 0 idnexes = " << S << endl;
	else 
		cout << "Condition not fulfilled" << endl;

	int* modified = Sort(a, n);
	cout << "Modified array" << endl;

	Print(modified, n);

	delete[] a;
	delete[] modified;

	return 0;
}