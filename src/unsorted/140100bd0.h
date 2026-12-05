#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140100bd0_32 s_140014c20_0

struct s_140100bd0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[30];
    uint8_t f0x3a_8;
    uint8_t _pad_0x3b[13];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[12];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[20];
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[16];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[7];
    uint64_t f0x128_64;
    uint16_t f0x130_16;
    uint8_t _pad_0x132[6];
    uint64_t f0x138_64;
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140100bd0_0) == 324, "");

struct s_140100bd0_0;

float sub_140100bd0(struct s_140100bd0_0 *a1);

#ifdef __cplusplus
}
#endif
