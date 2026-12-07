#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14570f9b0_32 s_1400016d0_33

struct s_14570f9b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2256];
    uint32_t f0x8e8_32;
    uint8_t _pad_0x8ec[270];
    uint8_t f0x9fa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14570f9b0_0) == 2555, "");

struct s_14570f9b0_0;

void sub_14570f9b0(struct s_14570f9b0_0 *a1);

#ifdef __cplusplus
}
#endif
