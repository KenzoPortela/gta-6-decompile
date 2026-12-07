#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144366b30_0 s_14000e2a0_40

struct s_144965530_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144965530_32) == 28, "");
struct s_144965530_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144965530_33) == 24, "");

struct s_14000e2a0_40;

uint64_t sub_1449654d0(struct s_144366b30_0 *a1, void *a2, uint128_t a3);
uint64_t sub_144965530(void *a1);

#ifdef __cplusplus
}
#endif
