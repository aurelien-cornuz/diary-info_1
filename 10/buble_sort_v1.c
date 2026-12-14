#include <stdio.h>
void swap(int *a, int *b){
    int tmp = *a; 
    *a=*b;
    *b= tmp;
}
void buble_sort(int t[], size_t n)
{
    //int max = t[0];
    for (size_t i = 0; i < n - 1; i++)
    {
        for (size_t j = 0; j < n - i - 1; j++)
        {
            if (t[j] > t[j+1]) swap(&t[j+1], &t[j]); 
            
        }
    }
}
void display(int t[], size_t n)
{
    for (int i = 0; i < n; i++)
        printf("%d ", t[i]);
    printf("\n");
}
int main()
{
    int t[] = {65, 32, 21, 19, 17, 43, 11, 2, 8, 1};

    size_t n = sizeof(t)/sizeof(t[0]); 

    buble_sort(t, n);
    afficher_tableau(t, n); 

    return 0; 
}
