#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419484f0_1 s_1400016d0_33
#define s_1419484f0_2 s_14003d350_38
#define s_1419484f0_33 s_1400b2080_32
#define s_1419484f0_34 s_1400019e0_34
#define s_1419484f0_35 s_1400019e0_34

struct s_1419484f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419484f0_32) == 24, "");

struct s_1400016d0_33;
struct s_14003d350_38;

void sub_1419484f0(void *a1, struct s_1419484f0_1 *a2, struct s_1419484f0_2 *a3, uint128_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
