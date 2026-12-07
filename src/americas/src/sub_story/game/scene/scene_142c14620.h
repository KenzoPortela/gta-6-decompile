#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c14620_0 s_140005030_32
#define s_142c14620_32 s_140001440_34
#define s_142c14620_34 s_1402ca680_2

struct s_142c14620_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c14620_33) == 72, "");

struct s_140005030_32;

void sub_142c14620(struct s_142c14620_0 *a1);

#ifdef __cplusplus
}
#endif
