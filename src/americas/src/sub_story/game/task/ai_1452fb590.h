#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1452fb590_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[156];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[13];
    uint8_t f0xcd_8;
    uint8_t f0xce_8;
    uint8_t _pad_0xcf[1309];
    uint32_t f0x5ec_32;
    uint8_t _pad_0x5f0[32];
    uint8_t f0x610_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452fb590_32) == 1553, "");

int32_t sub_1452fb590(uint32_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
