#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144bc8cf0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bc8cf0_0) == 20, "");
struct s_144bc8cf0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[20];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bc8cf0_32) == 108, "");

struct s_144bc8cf0_0;

uint64_t sub_144bc8cf0(struct s_144bc8cf0_0 *a1);

#ifdef __cplusplus
}
#endif
