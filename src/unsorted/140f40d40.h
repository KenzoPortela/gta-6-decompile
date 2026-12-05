#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f40d40_2 s_140118050_0
#define s_140f40d40_3 s_140118050_0
#define s_144e161e0_0 s_1401a1530_0

struct s_140f40d40_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[211];
    union { uint32_t f0x160_32; float f0x160_f32; };
    uint8_t _pad_0x164[12];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[56];
    uint8_t f0x1ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40d40_0) == 429, "");

struct s_140f40d40_0;
struct s_140118050_0;
struct s_140118050_0;
struct s_1401a1530_0;

uint64_t sub_140f40d40(struct s_140f40d40_0 *a1, uint8_t a2, struct s_140f40d40_2 *a3, struct s_140f40d40_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7);
void sub_140f417e0(struct s_144e161e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
