#include <stdio.h>

/* static変数を使って、渡された数値を累積する関数 */
int addTotal(int number)
{
    /* static変数は関数が終了しても値を保持する */
    static int total = 0;

    total += number;
    return total;
}

int main(void)
{
    int count;
    int result = 0;

    scanf("%d", &count);

    /* 入力が1～10の範囲外ならNGを表示する */
    if (count < 1 || count > 10) {
        printf("NG");
        return 0;
    }

    /* 2からcount*2までの偶数を順番に加算する */
    for (int number = 1; number <= count; number++) {
        result = addTotal(number * 2);
    }

    printf("%d", result);

    return 0;
}
