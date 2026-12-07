#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456cc1d0_2 s_1405b95c0_54

struct s_1456cc1d0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456cc1d0_0) == 57, "");
struct s_1456cc1d0_3 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[2];
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456cc1d0_3) == 16, "");

struct class_146412c90;
struct s_1456cc1d0_0;
struct s_1405b95c0_54;
struct s_1456cc1d0_3;

struct s_1456cc1d0_0 *sub_1456cc1d0(struct s_1456cc1d0_0 *a1, struct class_146412c90 *a2, struct s_1456cc1d0_2 *a3, struct s_1456cc1d0_3 *a4);

#ifdef __cplusplus
}
#endif
