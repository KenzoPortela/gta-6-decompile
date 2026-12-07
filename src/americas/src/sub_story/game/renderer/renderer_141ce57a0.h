#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ce57a0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
    uint8_t f0x4e_8;
    uint8_t _pad_0x4f[1];
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[3];
    uint64_t f0x5c_64;
    uint64_t f0x64_64;
    uint8_t _pad_0x6c[16];
    uint32_t f0x7c_32;
    uint16_t f0x80_16;
    uint8_t _pad_0x82[34];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce57a0_0) == 168, "");

struct s_141ce57a0_0;

extern const v256_t g_1461669a0;
extern const v256_t g_146166a00;

struct s_141ce57a0_0 *sub_141ce57a0(struct s_141ce57a0_0 *a1);

#ifdef __cplusplus
}
#endif
