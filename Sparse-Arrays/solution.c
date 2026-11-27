
#include <stdio.h>
#include <string.h>

int main() {
    int n, q;
    char strings[1000][21];
    char queries[1000][21];

    scanf("%d", &n);

    // Read input strings
    for (int i = 0; i < n; i++) {
        scanf("%20s", strings[i]);
    }

    scanf("%d", &q);

    // Read query strings
    for (int i = 0; i < q; i++) {
        scanf("%20s", queries[i]);
    }

    // Count occurrences of each query
    for (int i = 0; i < q; i++) {
        int count = 0;

        for (int j = 0; j < n; j++) {
            if (strcmp(queries[i], strings[j]) == 0) {
                count++;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}
