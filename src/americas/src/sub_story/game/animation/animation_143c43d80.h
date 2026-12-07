#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c43d80_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c43d80_0) == 24, "");
struct s_143c43d80_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c43d80_32) == 24, "");
struct s_143c43d80_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[140];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[516];
    uint32_t f0x2ac_32;
    uint8_t _pad_0x2b0[32];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[4];
    uint64_t f0x2d8_64;
    uint32_t f0x2e0_32;
    uint8_t _pad_0x2e4[1];
    uint8_t f0x2e5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c43d80_33) == 742, "");

struct s_143c43d80_0;

void sub_143c43d80(struct s_143c43d80_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
