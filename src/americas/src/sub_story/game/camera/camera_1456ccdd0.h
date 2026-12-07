#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456ccdd0_2 s_1405fcfc0_37
#define s_1456ccdd0_0 s_140600aa0_0
#define s_1456cd8c0_0 s_140600aa0_0
#define s_1456cd8c0_2 s_140025f40_2
#define s_140601c30_1 s_1405fcfc0_37

struct s_1456ccdd0_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ccdd0_1) == 56, "");
struct s_1456cd8c0_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456cd8c0_32) == 40, "");

struct s_1405fcfc0_37;
struct s_140600aa0_0;
struct s_1456ccdd0_1;
struct s_1405fcfc0_37;
struct s_140600aa0_0;
struct s_140025f40_2;

float sub_1456ccdd0(struct s_1456ccdd0_0 *a1, struct s_1456ccdd0_1 *a2, struct s_1456ccdd0_2 *a3, struct s_140601c30_1 *a4, uint32_t a5, uint8_t a6, uint32_t a7);
uint64_t sub_1456cd8c0(struct s_1456cd8c0_0 *a1, uint128_t a2, struct s_1456cd8c0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
