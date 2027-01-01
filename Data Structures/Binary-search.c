#include <stdio.h>
int main(){
    int data[100], n, item, i;
    int beg, end, mid, loc = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements in sorted order:\n", n);
    for(i = 0; i < n; i++){
        scanf("%d", &data[i]);
    }
    printf("Enter the element to search: ");
    scanf("%d", &item);
    beg = 0;
    end = n - 1;
    while(beg <= end){
        mid = (beg + end) / 2;
        if(data[mid] == item){
            loc = 1;
            break;
        }
        else if(data[mid] < item){
            beg = mid + 1;
        }
        else{
            end = mid - 1;
        }
    }
    if(loc == 1){
        printf("Element found at position %d.\n", mid + 1);
    }
    else{
        printf("Element not found.\n");
    }
    return 0;
}