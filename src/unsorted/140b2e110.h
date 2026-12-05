#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b2e130_32 s_14034edd0_35
#define s_140b2e130_33 s_14007c7c0_33

struct s_140b2e110_0 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2e110_0) == 164, "");
struct s_140b2e130_34 {
    uint8_t _pad_0x0[126];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[85];
    uint16_t f0xd4_16;
    uint16_t f0xd6_16;
    uint8_t _pad_0xd8[8];
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[270];
    uint64_t f0x1f0_64;
    uint8_t f0x1f8_8;
    uint8_t _pad_0x1f9[63];
    uint8_t f0x238_8;
    uint8_t _pad_0x239[1];
    uint8_t f0x23a_8;
    uint8_t f0x23b_8;
    uint8_t f0x23c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2e130_34) == 573, "");

struct s_140b2e110_0;

int8_t sub_140b2e110(struct s_140b2e110_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);
void sub_140b2e130(uint32_t a1, uint32_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
