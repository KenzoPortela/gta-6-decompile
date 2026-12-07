#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142bb0b00_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[12];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[64];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[2];
    uint16_t f0xba_16;
    uint8_t _pad_0xbc[12];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[2];
    uint16_t f0xd2_16;
    uint8_t _pad_0xd4[12];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[64];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[2];
    uint16_t f0x132_16;
    uint8_t _pad_0x134[12];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[2];
    uint16_t f0x14a_16;
    uint8_t _pad_0x14c[12];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[64];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[2];
    uint16_t f0x1aa_16;
    uint8_t _pad_0x1ac[12];
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[2];
    uint16_t f0x1c2_16;
    uint8_t _pad_0x1c4[12];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb0b00_1) == 472, "");

struct s_142bb0b00_1;

void sub_142bb0b00(uint64_t a1, struct s_142bb0b00_1 *a2);

#ifdef __cplusplus
}
#endif
