#include <stdio.h>

int main() {
    int v[] = {300, 150, 800, 200, 900, 500};
    int n = 6;
    int pivo = v[n - 1];
    int i = -1;
    int temp;

    for (int j = 0; j < n - 1; j++) {
        if (v[j] < pivo) {
            i++;
            temp = v[i];
            v[i] = v[j];
            v[j] = temp;
        }
    }
    temp = v[i + 1];
    v[i + 1] = v[n - 1];
    v[n - 1] = temp;
    for (int k = 0; k < n; k++) {
        printf("%d ", v[k]);
    }

    return 0;
}
