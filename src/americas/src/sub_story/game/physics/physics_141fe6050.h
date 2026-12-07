#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe6050_0 s_140007b80_0
#define s_141fe6050_2 s_140001440_32
#define s_141fe6050_33 s_140003730_35
#define s_141fe6050_34 s_140001440_34
#define s_1412e0850_1 s_1400016d0_33

struct s_141fe6050_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe6050_32) == 16, "");

struct s_1400016d0_33;
struct s_140007b80_0;
struct s_140001440_32;

void sub_141fe6050(struct s_141fe6050_0 *a1, struct s_1412e0850_1 *a2, struct s_141fe6050_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
