#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int * sort(int arr[], int len_arr);
void find_mid(int arr[], int len_arr);

int main(int argc, char *argv[])
{       // putting elements in a new array
        int arr[argc - 1];

        int counter = 0; 
        char *p;

        for (int i = 1; i < argc; ++i, ++counter) {
           *(arr + counter) = atoi(*(argv + i));
        }
        // finding and printing the mids
        find_mid(sort(arr, counter), counter);

        return 0;
}

int * sort(int arr[], int len_arr) {

    int i, j, min_idx;
    
    for (i = 0; i < len_arr - 1; ++i) {

        min_idx = i;
        for (j = i + 1; j < len_arr; ++j) {
              if (*(arr + j) < *(arr + min_idx))
                min_idx = j;
        }

        if(min_idx != i) {
            int temp = *(arr + min_idx);
            *(arr + min_idx) = *(arr + i);
            *(arr + i) = temp;
            
        }
    }

    return arr;
}

void find_mid(int arr[], int len_arr) {

    int mid = len_arr / 2;
    
    for (int i = 0; i < len_arr; ++i) {

        if (i == mid || i == mid - 1) {
            printf("%d\n", *(arr + i));
        }
    }
}
