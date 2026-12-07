#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ffa450_32 s_140069d60_32

struct s_141ffa450_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t _pad_0x56[2];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffa450_0) == 92, "");

struct s_141ffa450_0;

uint128_t sub_141ffa450(struct s_141ffa450_0 *a1);

#ifdef __cplusplus
}
#endif
