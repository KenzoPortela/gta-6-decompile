#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142acf450_0 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint16_t f0x8a_16;
    uint8_t _pad_0x8c[4];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142acf450_0) == 208, "");

struct s_142acf450_0;

void sub_142acf450(struct s_142acf450_0 *a1);

#ifdef __cplusplus
}
#endif
