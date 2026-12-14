#include <stdio.h>
#include <stdlib.h>

void swap(int *a, int *b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

void bubble_sort(int t[], size_t n) {
    for (size_t k = 0; k < n; k++) {
        for (size_t i = 0; i < n - 1; i++) {
            if (t[i + 1] < t[i]) swap(&t[i + 1], &t[i]); 
        }
    }
}

int display(const int t[], size_t n) {
    for (size_t i = 0; i < n; i++) printf("%d ", t[i]);
    puts("");
}

int main() {
    int a[] = {8, 2, 12, 6, 7, 4, 42, 23, 1, 3};
    const size_t n = sizeof(a)/sizeof(a[0]);
    display(a, n);
    bubble_sort(a, n);
    display(a, n);
}