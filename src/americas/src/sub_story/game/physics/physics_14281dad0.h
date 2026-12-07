#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14281dc00_0 s_140bea600_32

struct s_14281dad0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
    uint8_t _pad_0x54[68];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[48];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[2];
    uint16_t f0xda_16;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[2];
    uint16_t f0xea_16;
    uint8_t _pad_0xec[4];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[32];
    uint64_t f0x130_64;
    uint16_t f0x138_16;
    uint16_t f0x13a_16;
    uint8_t _pad_0x13c[84];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14281dad0_0) == 416, "");

struct s_14281dad0_0;
struct s_140bea600_32;

void sub_14281dad0(struct s_14281dad0_0 *a1);
void sub_14281dc00(struct s_14281dc00_0 *a1);

#ifdef __cplusplus
}
#endif
