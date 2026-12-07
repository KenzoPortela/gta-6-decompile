#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145936670_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[16];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[1];
    uint8_t f0x62_8;
    uint8_t f0x63_8;
    uint8_t _pad_0x64[16];
    uint8_t f0x74_8;
    uint8_t _pad_0x75[22];
    uint8_t f0x8b_8;
    uint8_t f0x8c_8;
    uint8_t f0x8d_8;
    uint8_t _pad_0x8e[2];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[8];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[16];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[16];
    uint64_t f0xd0_64;
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint64_t f0xdc_64;
    uint64_t f0xe4_64;
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[40];
    uint32_t f0x118_32;
    uint64_t f0x11c_64;
    uint32_t f0x124_32;
    uint8_t f0x128_8;
    uint8_t f0x129_8;
    uint8_t f0x12a_8;
    uint8_t f0x12b_8;
    uint8_t f0x12c_8;
    uint8_t f0x12d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145936670_0) == 302, "");
struct s_145936670_2 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[19];
    uint64_t f0xac_64;
    uint8_t f0xb4_8;
    uint8_t _pad_0xb5[3];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[52];
    uint64_t f0xf0_64;
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint32_t f0xfc_32;
    uint8_t f0x100_8;
    uint8_t f0x101_8;
    uint8_t f0x102_8;
    uint8_t f0x103_8;
    uint8_t f0x104_8;
    uint8_t _pad_0x105[19];
    uint64_t f0x118_64;
    uint8_t f0x120_8;
    uint8_t _pad_0x121[23];
    uint8_t f0x138_8;
    uint8_t f0x139_8;
    uint8_t _pad_0x13a[18];
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[32];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint8_t _pad_0x178[32];
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[56];
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[40];
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145936670_2) == 524, "");

struct s_145936670_0;
struct s_145936670_2;

extern uint64_t g_146c32ea0;
extern uint64_t g_146c330f8;
extern uint64_t g_146c331e0;
extern uint64_t g_146c338a0;
extern uint64_t g_146c33b40;

int8_t sub_145936670(struct s_145936670_0 *a1, uint64_t a2, struct s_145936670_2 *a3);

#ifdef __cplusplus
}
#endif
