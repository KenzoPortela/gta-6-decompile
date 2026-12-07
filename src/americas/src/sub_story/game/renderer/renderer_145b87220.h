#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b87220_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[264];
    uint64_t f0x120_64;
    uint16_t f0x128_16;
    uint8_t _pad_0x12a[18];
    uint64_t f0x13c_64;
    uint8_t f0x144_8;
    uint8_t _pad_0x145[19];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b87220_0) == 348, "");

struct s_145b87220_0;

extern const v256_t g_14617ff40;
extern const v256_t g_14617ff60;
extern const v256_t g_14617ff80;
extern const v256_t g_14617ffa0;
extern const v256_t g_14617ffe0;
extern const v256_t g_146180020;
extern const v256_t g_1461800c0;

struct s_145b87220_0 *sub_145b87220(struct s_145b87220_0 *a1);

#ifdef __cplusplus
}
#endif
