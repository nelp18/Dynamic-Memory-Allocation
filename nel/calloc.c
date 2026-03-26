#include <stdio.h>
#include "functions.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;

    printf("Enter Number of Elements: ");
    scanf("%d", &n);

    ptr=(int*)calloc(n,sizeof(int));

    if(ptr==NULL){
        printf("Memory Allocation Failed!");
        return 1;
    }

    printf("\nInitialize values(after calloc): ");
    displayData(ptr,n);

    printf("\nEnter Elements:\n", n);
    for(i = 0; i < n; i++){
        scanf("%d", &ptr[i]);
    }
    printf("You Entered:\n");
    displayData(ptr, n);
    
    free(ptr);

    return 0;
}