#include <stdio.h>


void print_reverse(int arr[], size_t length);

int main(void) {
    int arr[] = { 1, 2, 3, 4, 5 };

    print_reverse(arr, sizeof(arr) / sizeof(*arr));
    return 0;
}

void print_reverse(int arr[], size_t length) {
    if (length == 0) return;
    
    printf("%d ", arr[length - 1]);
    
    print_reverse(arr, length - 1);
}