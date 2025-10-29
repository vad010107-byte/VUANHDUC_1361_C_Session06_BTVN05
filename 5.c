#include <stdio.h>

int main() {
    int n;

    // Nhập số nguyên dương từ 1 đến 10
    do {
        printf("Nhap mot so nguyen tu 1 den 10: ");
        scanf("%d", &n);

        if (n < 1 || n > 10) {
            printf("Gia tri khong hop le! Vui long nhap lai.\n");
        }
    } while (n < 1 || n > 10);

    // In bảng cộng
    printf("\n=== Bang cong %d ===\n", n);
    for (int i = 1; i <= 10; i++) {
        printf("%d + %d = %d\n", n, i, n + i);
    }

    // In bảng trừ
    printf("\n=== Bang tru %d ===\n", n);
    for (int i = 1; i <= 10; i++) {
        printf("%d - %d = %d\n", n, i, n - i);
    }

    // In bảng nhân
    printf("\n=== Bang nhan %d ===\n", n);
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    // In bảng chia
    printf("\n=== Bang chia %d ===\n", n);
    for (int i = 1; i <= 10; i++) {
        // Dùng ép kiểu để chia ra kết quả dạng số thực
        printf("%d : %d = %.2f\n", n, i, (float)n / i);
    }

    return 0;
}
