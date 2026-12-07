#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e13090_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[28];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[28];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[28];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[28];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[28];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[28];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[48];
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint64_t f0x15c_64;
    uint32_t f0x164_32;
    uint8_t f0x168_8;
    uint8_t f0x169_8;
    uint8_t _pad_0x16a[2];
    uint32_t f0x16c_32;
    uint8_t f0x170_8;
    uint8_t _pad_0x171[215];
    uint64_t f0x248_64;
    uint32_t f0x250_32;
    uint8_t _pad_0x254[4];
    uint64_t f0x258_64;
    uint8_t _pad_0x260[224];
    uint64_t f0x340_64;
    uint8_t f0x348_8;
    uint8_t _pad_0x349[3];
    uint32_t f0x34c_32;
    uint16_t f0x350_16;
    uint8_t f0x352_8;
    uint8_t _pad_0x353[37];
    uint64_t f0x378_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e13090_0) == 896, "");

struct s_142e13090_0;

struct s_142e13090_0 *sub_142e13090(struct s_142e13090_0 *a1, uint64_t a2, void *a3, uint8_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
