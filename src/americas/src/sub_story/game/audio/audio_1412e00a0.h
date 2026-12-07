#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412e00a0_2 s_1400016d0_33
#define s_1412e00a0_1 s_1401eb240_34
#define s_1412e00a0_0 s_1405322e0_0
#define s_1412e00a0_34 s_140001440_34
#define s_1412e00a0_35 s_140001440_34

struct s_1412e00a0_33 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e00a0_33) == 40, "");
#define s_1412e00a0_32 class_14651f5b0

struct s_1405322e0_0;
struct s_1401eb240_34;
struct s_1400016d0_33;

void sub_1412e00a0(struct s_1412e00a0_0 *a1, struct s_1412e00a0_1 *a2, struct s_1412e00a0_2 *a3);

#ifdef __cplusplus
}
#endif
