#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ec77c0_32 s_1400364b0_33
#define s_144ec77c0_33 s_140001440_34
#define s_144ec77c0_35 s_140001440_34
#define s_14006e3d0_0 s_140003fc0_0

struct s_144ec77c0_34 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[4];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec77c0_34) == 101, "");

struct s_140003fc0_0;

void sub_144ec77c0(struct s_14006e3d0_0 *a1);

#ifdef __cplusplus
}
#endif
