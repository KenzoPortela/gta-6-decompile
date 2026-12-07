#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143450980_0 s_1400016d0_33
#define s_143450b70_32 s_1400016d0_33
#define s_143450c10_0 s_1400016d0_33
#define s_143450c10_1 s_1400016d0_33
#define s_143450a60_0 s_142cc5170_32
#define s_143450980_32 s_14000a6e0_32
#define s_143450980_33 s_14060e130_33
#define s_143450980_35 s_140596da0_50
#define s_143450980_36 s_14060e130_33
#define s_143450a60_32 s_1401148f0_33
#define s_143450b70_33 s_14003a110_32
#define s_143450c10_32 s_1424a60b0_36
#define s_143450c10_33 s_1406d39f0_32
#define s_143450c10_34 s_1403eb560_41
#define s_143450c10_35 s_140008a30_3
#define s_142cc5170_32 s_140001440_32

struct s_143450980_34 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143450980_34) == 4224, "");
#define s_143450b70_0 class_146405e60

struct s_14296fa50_0;
struct s_1400016d0_33;
struct s_140001440_32;
#define s_143450b70_0 class_146405e60
struct class_146405e60;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_149e40b00;
extern uint32_t g_149e40b08;

int8_t sub_143450980(struct s_143450980_0 *a1, void *a2);
struct s_14296fa50_0 *sub_143450a60(struct s_143450a60_0 *a1, uint128_t a2);
void sub_143450b70(struct s_143450b70_0 *a1, uint128_t a2);
void sub_143450c10(struct s_143450c10_0 *a1, struct s_143450c10_1 *a2);

#ifdef __cplusplus
}
#endif
