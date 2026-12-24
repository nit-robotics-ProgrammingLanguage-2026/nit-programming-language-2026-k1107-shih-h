/* TODO: 仕様を AI に渡して生成したプログラムをここに保存してください */
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("sample.bin", "rb");
    if (fp == NULL)
    {
        printf("NG\n");
        return 0;
    }

    char buf[1024];
    int size = (int)fread(buf, 1, 1024, fp);
    fclose(fp);

    int idx;
    if (scanf("%d", &idx) != 1) return 0;

    if (0 <= idx && idx < size)
    {
        printf("%02x\n", buf[idx]);
    }
    else
    {
        printf("NG\n");
    }

    return 0;
}