#include <stdio.h>

int main() {
    int n;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
        do {
            printf("Nhap phan tu thu %d (so le): ", i + 1);
            scanf("%d", &arr[i]);

            if (arr[i] % 2 == 0) {
                printf("Day khong phai so le. Vui long nhap lai.\n");
            }
        } while (arr[i] % 2 == 0); 
    }

    printf("Mang toan so le vua nhap la: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");
    return 0;
}
