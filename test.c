#include <stdio.h>
#include<stdlib.h>
int main(void) {
	printf("hello\nworld");
    //cypher = text | key;
    //xi+s%26;
    FILE *p = fopen("C:\\Users\\GMS\\Downloads\\file.txt", "r");
    char buffer[256];
    if (p != NULL) {
        fgets(buffer, sizeof buffer, p);
        fclose(p);
    }
	return 0;
}
