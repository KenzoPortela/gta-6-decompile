#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414e9b80_32 s_14002cd70_0
#define s_1414e9b80_33 s_14002cd70_0
#define s_1414e9b80_35 s_14002cd70_0
#define s_1414e9b80_0 s_14029c530_1
#define s_1414e9b80_34 s_1400095a0_32

struct s_1414e9b80_2 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e9b80_2) == 64, "");
#define s_1414e9b80_1 class_1462e6510

struct class_14641c978;
struct s_14029c530_1;
#define s_1414e9b80_1 class_1462e6510
struct class_1462e6510;
struct s_1414e9b80_2;

void sub_1414e9b80(struct s_1414e9b80_0 *a1, struct s_1414e9b80_1 *a2, struct s_1414e9b80_2 *a3, struct class_14641c978 *a4);

#ifdef __cplusplus
}
#endif
