#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140007270_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[110840];
    uint32_t f0x1b1a0_32;
    uint8_t _pad_0x1b1a4[4];
    uint32_t f0x1b1a8_32;
    uint32_t f0x1b1ac_32;
    uint64_t f0x1b1b0_64;
    uint8_t _pad_0x1b1b8[18444];
    uint32_t f0x1f9c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140007270_0) == 129480, "");
struct s_140007270_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[31];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140007270_32) == 40, "");
struct s_140007270_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140007270_33) == 120, "");

struct s_140007270_0;

void sub_140007270(struct s_140007270_0 *a1);

#ifdef __cplusplus
}
#endif
