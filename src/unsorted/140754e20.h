#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140754e20_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[36];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[36];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[4];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t f0xc4_8;
    uint8_t f0xc5_8;
    uint8_t f0xc6_8;
    uint8_t f0xc7_8;
    uint8_t f0xc8_8;
    uint8_t f0xc9_8;
    uint8_t f0xca_8;
    uint8_t _pad_0xcb[5829];
    uint32_t f0x1790_32;
    uint8_t _pad_0x1794[4];
    uint64_t f0x1798_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140754e20_0) == 6048, "");

struct s_140754e20_0;

int8_t sub_140754e20(struct s_140754e20_0 *a1);

#ifdef __cplusplus
}
#endif
