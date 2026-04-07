#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
	int N;
	int* arr;

	// 난수 초기화
	srand(time(NULL));

	// N 입력
	printf("정수 N 입력: ");
	scanf_s("%d", &N);

	// 동적 할당 (malloc이 없으면 arr은 그냥 빈 포인터가 됨)
	arr = (int*)malloc(sizeof(int) * N);

	if(arr == NULL) {
		printf("메모리 할당 실패\n");
		return 1;
	}

	// 배열을 0 ~ N 사이의 랜덤 값으로 채우기
	for (int i = 0; i < N; i++) {
		*(arr + i) = rand() % (N + 1);
	}

	// 처음부터 끝까지 출력
	printf("\n\n[정방향 출력]\n");
	for (int i = 0; i < N; i++) {
		printf("%d ", *(arr + i));
	}

	// 뒤에서부터 출력
	printf("\n[역방향 출력]\n");
	for (int i = N - 1; i >= 0; i--) {
		printf("%d ", *(arr + i));
	}

	// 총합, 최대값, 최소값 계산
	int sum = 0;
	int max = *arr;
	int min = *arr;

	for (int i = 0; i < N; i++) {
		int value = *(arr + i);

		sum += value;

		if (value > max) {
			max = value;
		}
		if (value < min) {
			min = value;
		}
	}

	// 결과 출력
	printf("\n\n[결과]");
	printf("총합: %d\n", sum);
	printf("최대값: %d\n", max);
	printf("최소값: %d\n", min);

	// 메모리 해제
	free(arr);

	return 0;
}