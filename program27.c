#include <stdio.h>

int cari_maksimum(int *arr, int n) {
    int maks = *arr;
    int i;
    
    for(i = 1; i < n; i++) {
        if(*(arr + i) > maks)
            maks = *(arr + i);
    }
    
    return maks;
}

int main() {
    int arr[100], n, i;
    
    printf("Masukkan jumlah elemen: ");
    scanf("%d", &n);
    
    printf("Masukkan %d angka:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    printf("Nilai maksimum = %d", cari_maksimum(arr, n));
    
    return 0;
}