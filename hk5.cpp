#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() 
{
    int n;
    scanf("%d", &n);

    int size = 2 * n - 1;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {

            int layer = abs(i - (n - 1));
            int layer2 = abs(j - (n - 1));

            int value = (layer > layer2 ? layer : layer2) + 1;

            printf("%d ", value);
        }
        printf("\n");
    }

    return 0;
}

