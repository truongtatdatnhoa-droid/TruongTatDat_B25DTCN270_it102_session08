#include <stdio.h>

int main() {
    int arr[5] = {3, 7, 8, 5, 10}; 

    int found = 0;

    printf("Cac so chan trong mang la: ");
    for (int i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }

    if (!found) {
        printf("Mang khong chua so chan.");
    }

    printf("\n");
    return 0;
}