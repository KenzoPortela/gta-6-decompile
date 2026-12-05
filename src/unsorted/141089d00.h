#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141089d00_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[14];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint8_t f0x88_8;
    uint8_t f0x89_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089d00_0) == 138, "");
struct s_141089d00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089d00_32) == 16, "");

struct s_141089d00_0;

int8_t sub_141089d00(struct s_141089d00_0 *a1);

#ifdef __cplusplus
}
#endif
