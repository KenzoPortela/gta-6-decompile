#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145505f80_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145505f80_0) == 60, "");
struct s_145505f80_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[92];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[3];
    uint8_t f0xd4_8;
    uint8_t _pad_0xd5[11];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[3];
    uint8_t f0xe4_8;
    uint8_t _pad_0xe5[3];
    uint8_t f0xe8_8;
    uint8_t f0xe9_8;
    uint8_t _pad_0xea[2];
    uint8_t f0xec_8;
    uint8_t _pad_0xed[23];
    uint8_t f0x104_8;
    uint8_t _pad_0x105[3];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[11];
    uint8_t f0x114_8;
    uint8_t _pad_0x115[3];
    uint8_t f0x118_8;
    uint8_t _pad_0x119[3];
    uint8_t f0x11c_8;
    uint8_t f0x11d_8;
    uint8_t _pad_0x11e[2];
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145505f80_1) == 289, "");

struct s_145505f80_0;
struct s_145505f80_1;

void sub_145505f80(struct s_145505f80_0 *a1, struct s_145505f80_1 *a2);

#ifdef __cplusplus
}
#endif
