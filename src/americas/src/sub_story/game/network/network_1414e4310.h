#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414e4310_0 s_140001440_32
#define s_1414e4340_32 s_140606ac0_32

struct s_1414e4340_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[104];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4340_0) == 132, "");

struct s_140001440_32;
struct s_1414e4340_0;

int32_t sub_1414e4310(struct s_1414e4310_0 *a1);
int8_t sub_1414e4340(struct s_1414e4340_0 *a1);

#ifdef __cplusplus
}
#endif
