#include <stdio.h>
int main(){
    int data[100], n, Item, i, Loc = 0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++){
        scanf("%d", &data[i]);
    }
    printf("Enter the element to search: ");
    scanf("%d", &Item);
    for(i = 0; i < n; i++){
        if(data[i] == Item){
            Loc = 1;
            break;
        }
    }
    if(Loc == 1){
        printf("Element found at position %d.\n", i + 1);
    }
    else{
        printf("Element not found.\n");
    }
    return 0;
}