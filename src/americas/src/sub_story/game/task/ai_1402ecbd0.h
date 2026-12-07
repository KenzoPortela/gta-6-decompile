#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402ecbd0_0 s_1400016d0_33

struct s_1402ecbd0_32 {
    uint8_t _pad_0x0[3280];
    uint32_t f0xcd0_32;
    uint8_t _pad_0xcd4[416];
    uint32_t f0xe74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ecbd0_32) == 3704, "");

struct s_1400016d0_33;

void sub_1402ecbd0(struct s_1402ecbd0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
