#include <stdio.h>
#include "functions.h"
#include <stdlib.h>

int main () {

    int n, i;
    int *ptr;
    printf("Enter the number of Elements:");
    scanf("%d", &n);

    ptr = (int*) malloc(n * sizeof(int));
    
    if(ptr == NULL){
        printf("Memory Allocation failed!\n");
        return 1;
    }

    printf("Enter the value:\n");
    for(i = 0; i < n; i++){
        scanf("%d", ptr + i);
    }
    printf("Output: ");
    displayData(ptr, n);
    free(ptr);

    return 0;

}