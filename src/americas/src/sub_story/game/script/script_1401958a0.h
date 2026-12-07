#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401958a0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[784];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[1036];
    uint32_t f0x754_32;
    uint64_t f0x758_64;
    uint8_t _pad_0x760[1104];
    uint64_t f0xbb0_64;
    uint8_t _pad_0xbb8[120];
    uint64_t f0xc30_64;
    uint8_t _pad_0xc38[56];
    uint32_t f0xc70_32;
    union { uint32_t f0xc74_32; float f0xc74_f32; };
    uint8_t f0xc78_8;
    uint8_t _pad_0xc79[7];
    uint64_t f0xc80_64;
    uint8_t _pad_0xc88[56];
    uint32_t f0xcc0_32;
    union { uint32_t f0xcc4_32; float f0xcc4_f32; };
    uint8_t _pad_0xcc8[1004];
    uint32_t f0x10b4_32;
    uint8_t _pad_0x10b8[40];
    uint32_t f0x10e0_32;
    uint8_t _pad_0x10e4[16];
    uint32_t f0x10f4_32;
    uint8_t _pad_0x10f8[16];
    uint32_t f0x1108_32;
    uint8_t _pad_0x110c[28];
    uint32_t f0x1128_32;
    uint8_t _pad_0x112c[162];
    uint8_t f0x11ce_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401958a0_0) == 4559, "");
#define s_1401958a0_32 class_1462e6510

struct s_1401958a0_0;

int8_t sub_1401958a0(struct s_1401958a0_0 *a1);

#ifdef __cplusplus
}
#endif
