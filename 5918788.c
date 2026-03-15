#include <stdio.h>
#include <stdint.h>
int main() {

    /* 괴제 1) */
    /* 시스템에서 -1을 어떻게 표현하는지 비트 단위로 확인합니다.*/
    int n = -1;
    
    // 2의 보수 체계에서 -1은 모든 비트가 1입니다
    // 따라서 (n & 1) 연산 결과가 1이면 2의 보수 방식을 사용하는 시스템입니다
    if ((n & 1) == 1) {
        printf("2's complement system.\n"); 
    } else {
        printf("1's complement system.\n");
    }


    /* 과제 2) 실수를 16비트(Q8.8) 으로 변환 */
    
    float input;
    printf("input: ");
    scanf("%f", &input);
    //소수점을 8칸 뒤로 보내기 위해 (2*8) 256을 곱합니다.
    int16_t fixed = (int16_t)(input * 256);

    printf("output: ");
    
    // 16개의 비트를 하나씩 확인하며 출력합니다.
    for (int i = 15; i >= 0; i --) {
        // 비트가 1인지 0인지 확인합니다.
        if((fixed >> i) & 1) {
            printf("1");
        } else {
            printf("0");
        }
        
        // 중간에 점을 찍어서 정수와 소수를 나눕니다.
        if(i == 8) {
            printf(".");
        }
    }
    printf("\n");


    return 0;
}