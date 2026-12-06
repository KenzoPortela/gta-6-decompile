#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14021e790_3 s_140006c10_32
#define s_144ea3130_1 s_140118cb0_49

struct s_14021e4b0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
    uint8_t _pad_0x34[20];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021e4b0_1) == 76, "");
#define s_14021e4b0_32 class_146676680
#define s_14021e4b0_0 class_1466784a0

struct class_146677730;
struct class_1466784a0;
struct s_14021e4b0_1;
struct s_140006c10_32;
struct s_1404b8350_1;
struct s_140118cb0_49;

void sub_14021e4b0(struct class_1466784a0 *a1, struct s_14021e4b0_1 *a2);
struct class_146677730 *sub_14021e790(struct class_1466784a0 *a1, struct s_1404b8350_1 *a2, struct s_144ea3130_1 *a3, struct s_14021e790_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint32_t a12);

#ifdef __cplusplus
}
#endif
