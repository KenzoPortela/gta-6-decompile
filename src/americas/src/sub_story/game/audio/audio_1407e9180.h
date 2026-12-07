#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407e9180_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e9180_1) == 48, "");
struct s_1407e9180_32 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint32_t f0x5_32;
    uint32_t f0x9_32;
    uint8_t f0xd_8;
    uint32_t f0xe_32;
    uint32_t f0x12_32;
    uint8_t f0x16_8;
    uint16_t f0x17_16;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[8];
    uint8_t f0x22_8;
    uint32_t f0x23_32;
    uint32_t f0x27_32;
    uint32_t f0x2b_32;
    union { uint32_t f0x2f_32; float f0x2f_f32; };
    uint8_t f0x33_8;
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint32_t f0x3e_32;
    uint32_t f0x42_32;
    union { uint32_t f0x46_32; float f0x46_f32; };
    uint32_t f0x4a_32;
    union { uint32_t f0x4e_32; float f0x4e_f32; };
    uint8_t f0x52_8;
    uint8_t _pad_0x53[8];
    uint8_t f0x5b_8;
    uint8_t _pad_0x5c[8];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t f0x70_8;
    uint32_t f0x71_32;
    union { uint32_t f0x75_32; float f0x75_f32; };
    uint8_t f0x79_8;
    uint8_t f0x7a_8;
    uint8_t f0x7b_8;
    uint8_t _pad_0x7c[12];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[12];
    uint8_t f0x98_8;
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[22];
    uint8_t f0xb0_8;
    uint8_t f0xb1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e9180_32) == 178, "");
#define s_1407e9180_0 class_1466264d0

#define s_1407e9180_0 class_1466264d0
struct class_1466264d0;
struct s_1407e9180_1;

uint64_t sub_1407e9180(struct s_1407e9180_0 *a1, struct s_1407e9180_1 *a2);

#ifdef __cplusplus
}
#endif
