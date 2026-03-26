#include <stdio.h>
#include "func.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;
    char choice;

    printf("enter elements: ");
    scanf("%d", &n);

    ptr = (int*) malloc(n * sizeof(int));

    if(ptr == NULL){
        printf("memory allocation failed!\n");
        return 1;
    }

    printf("enter value:\n");
    for(i = 0; i < n; i++){
        scanf("%d", ptr + i);
    }

    printf("output: ");
    displayData(ptr, n);

    printf("\ndo youn want to add more elements? (Y/N)");
    scanf(" %c", &choice);

    if(choice == 'Y' || choice == 'y'){
        int extra;
    
        printf("how many elements?");
        scanf("%d", &extra);

        int *temp = realloc(ptr, (n + extra) *sizeof(int));
        if(temp == NULL){
            printf("reallocation failed!\n");
        }else{
            ptr = temp;
            printf("enter additional valuie:\n");
            for(i = n; i < n + extra; i++){    
                scanf("%d", ptr + i);
            }
        }

        n = n + extra;

        printf("updated value: ");
        displayData(ptr, n);
        
    }

    


    free(ptr);

    return 0;

}