#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a7c3a0_0 s_141a7c240_0
#define s_141a7c3e0_32 s_14020a340_34

struct s_141a7c3a0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[148];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7c3a0_1) == 164, "");
struct s_141a7c3e0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
    uint8_t f0x3b_8;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[30];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t _pad_0x62[2];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t _pad_0x72[2];
    uint32_t f0x74_32;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[3];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7c3e0_0) == 128, "");
struct s_141a7c3e0_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
    uint8_t _pad_0x4b[1];
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t _pad_0x52[30];
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
    uint8_t _pad_0x73[1];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
    uint8_t f0x81_8;
    uint8_t _pad_0x82[2];
    uint32_t f0x84_32;
    uint8_t f0x88_8;
    uint8_t _pad_0x89[3];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7c3e0_1) == 144, "");

struct class_1466e5550;
struct s_141a7c240_0;
struct s_141a7c3e0_0;
struct s_141a7c3e0_1;

void sub_141a7c3a0(struct s_141a7c3a0_0 *a1, struct class_1466e5550 *a2);
void sub_141a7c3e0(struct s_141a7c3e0_0 *a1, struct s_141a7c3e0_1 *a2);

#ifdef __cplusplus
}
#endif
