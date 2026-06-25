#include <stdio.h>
#include <stdlib.h>

void encryptDecrypt(const char *inputFile, const char *outputFile, char key) {
    FILE *in = fopen(inputFile, "rb");
    FILE *out = fopen(outputFile, "wb");

    if (in == NULL || out == NULL) {
        printf("Error opening files.\n");
        exit(1);
    }

    int ch;
    while ((ch = fgetc(in)) != EOF) {
        fputc(ch ^ key, out);  // XOR with key
    }

    fclose(in);
    fclose(out);
}

int main() {
    char key = 'K';  // simple key character
    char inputFile[100], outputFile[100];

    printf("Enter input file name: ");
    scanf("%s", inputFile);

    printf("Enter output file name: ");
    scanf("%s", outputFile);

    encryptDecrypt(inputFile, outputFile, key);

    printf("Operation completed. Check %s\n", outputFile);
    return 0;
}
