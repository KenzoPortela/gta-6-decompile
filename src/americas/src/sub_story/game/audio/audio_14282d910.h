#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14282d910_1 s_1401013c0_1
#define s_14282d910_33 s_140002320_36
#define s_14282d910_34 s_140001440_34

struct s_14282d910_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[148];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14282d910_32) == 180, "");

struct s_1401013c0_1;

void sub_14282d910(uint32_t a1, struct s_14282d910_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
