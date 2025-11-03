#include <stdio.h>

int main() {
    int n;

    // Nhap so phan tu cua mang
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    int chan[n], le[n]; // Mang luu so le va chan
    int dem_chan = 0, dem_le = 0;

    // Nhap cac phan tu cua mang
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);

        // Phan loai so chan va le
        if (arr[i] % 2 == 0) {
            chan[dem_chan++] = arr[i];
        } else {
            le[dem_le++] = arr[i];
        }
    }

    // In danh sach so chan
    printf("\nCac so chan trong mang la: ");
    for (int i = 0; i < dem_chan; i++) {
        printf("%d ", chan[i]);
    }

    // In danh sach so le
    printf("\nCac so le trong mang la: ");
    for (int i = 0; i < dem_le; i++) {
        printf("%d ", le[i]);
    }

    // In tong so luong
    printf("\n\nTong so chan = %d", dem_chan);
    printf("\nTong so le = %d\n", dem_le);

    return 0;
}