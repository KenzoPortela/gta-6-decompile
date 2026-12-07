#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c33600_32 s_1416aa870_32
#define s_145c33600_33 s_1412db420_34
#define s_145c33600_34 s_1412db420_34

struct s_145c33600_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[12];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[2];
    uint16_t f0x72_16;
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[2];
    uint16_t f0x8a_16;
    uint8_t _pad_0x8c[12];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[2];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[20];
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
    uint16_t f0xc2_16;
    uint8_t _pad_0xc4[12];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[2];
    uint16_t f0xda_16;
    uint8_t _pad_0xdc[12];
    uint64_t f0xe8_64;
    uint16_t f0xf0_16;
    uint16_t f0xf2_16;
    uint8_t _pad_0xf4[4];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[2];
    uint16_t f0x102_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c33600_0) == 260, "");

struct s_145c33600_0;

void sub_145c33600(struct s_145c33600_0 *a1);

#ifdef __cplusplus
}
#endif
