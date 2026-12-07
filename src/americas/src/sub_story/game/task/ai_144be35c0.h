#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be35c0_0 s_140001440_32

struct s_144be35c0_32 {
    uint8_t _pad_0x0[7452];
    uint32_t f0x1d1c_32;
    uint8_t f0x1d20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be35c0_32) == 7457, "");

struct s_140001440_32;

void sub_144be35c0(struct s_144be35c0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
