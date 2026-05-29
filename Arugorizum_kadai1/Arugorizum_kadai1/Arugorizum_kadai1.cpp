
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){  
    // 必要な変数の宣言と初期化をする 比較回数と交換回数も
    int tmp, i, index;
    int copare_count = 0;
    int swap_count = 0;

    // 10 個の整数を配列に格納する
    int number[10] = {
        4,2,5,1,7,8,0,3,9,6
    };

    int n = 10;

    // 並び替え前を表示する
    printf("-----並び替え前-----\n");
    for (int i = 0; i < n; i++) {
        printf(" %d:", number[i]);
    }

    printf("\n");
    printf("\n");

	// バブルソートで配列順に並び変える

    // 処理
    for (i = 0; i < n - 1; i++) {
        for (index = n - 1; index > i; index--) {
               // 比較回数をカウント
               copare_count++;

            if (number[index - 1] > number[index]) {

                tmp = number[index - 1];
                number[index - 1] = number[index];
                number[index] = tmp;

                // 交換回数をカウント
                swap_count++;
            }
        }
    }
   
    // 並び替え後を表示する
    printf("------並び替え後-----\n");
        for (int i = 0; i < n; i++) {
            printf("%d:",number[i]);
        }
        printf("\n");
        printf("\n");
    // 比較回数と交換回数を表示する
        printf("比較回数：%d 回\n",copare_count);
        printf("交換回数：%d 回\n", swap_count);

        return 0;
}

