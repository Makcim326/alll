#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;
int main()
{
	srand(time(nullptr));
	int sum=0,sum1=0,sum2=0,sum3=0;
	int matrix[9][9]{};
	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			matrix[i][j] = rand()%100;
		}
	}
	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			cout << matrix[i][j]<<"\t";
		}
		cout << endl; 
	}
	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			if (i == 0||j==0||i==8||j==8) {
				sum +=matrix[i][j];
			}
			
		}
	}
	cout << sum << endl;
	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			if (i == j || (8-i)==j ) {
				sum1 += matrix[i][j];
			}

		}
	}
		sum1 -= matrix[4][4]; 
	cout << sum1<<endl;
	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			if (abs(i - 4) + abs(j - 4) <= 4) {
				sum2 += matrix[i][j];
			}

		}
	}
	cout << sum2<< endl;
	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			if ((j >= i && j <= 4 - 1 - i) || (j <= i && j >= 4 - 1 - i)) {
				sum3 += matrix[i][j];
			}

		}
	}
	cout << sum3; 
}
