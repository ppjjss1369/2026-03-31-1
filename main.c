#include <stdio.h>
#define N 10

int main() {
    int num[N];
    int sum = 0, max, min;


    for (int i = 0; i < N; i++) {
        num[i] = rand() % (N + 1);
        printf("%d ", num[i]);
    }

    printf("\n");



    for (int i = N - 1; i >= 0; i--) {
        printf("%d ", num[i]);
    }

    printf("\n");

   


    max = min = num[0];
    for (int i = 0; i < N; i++) {
        sum += num[i];
        if (num[i] > max) max = num[i];
        if (num[i] < min) min = num[i];
    }

    printf("\n총합 : %d, 최대값 : %d, 최소값 : %d\n", sum, max, min);

    return 0;
}