#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401ca500_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[128];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ca500_0) == 289, "");
struct s_1401ca500_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint16_t f0x2c_16;
    uint8_t f0x2e_8;
    uint8_t _pad_0x2f[9];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ca500_32) == 104, "");

struct s_1401ca500_0;

void sub_1401ca500(struct s_1401ca500_0 *a1);

#ifdef __cplusplus
}
#endif
