#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Libs used:
// -> #include <stdio.h>
// -> #include <stdlib.h>
// -> #include <string.h>


// declarations
int sumDiag(int (*pArr)[100], int n);

// main function
int main(int argc, char* argv[]) {
	int n = atoi(argv[1]);

	int a[100][100];
	int (*pArr)[100] = a;

	for (int i = 0; i < n; i++)
		for (int j = 0; j < n; j++)
			*(*(pArr + i) + j) = atoi(argv[i * n + j + 2]);

	printf("%d\n", sumDiag(pArr, n));
	return 0;
}

// finding the sum
int sumDiag(int (*pArr)[100], int n){
	int sum = 0;
	int* pSum = &sum;

	for (int i = 0; i < n; i++) {
		*pSum += *(*(pArr + i) + n - 1 - i);
    }

	return *pSum;
}