#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401e9d80_0 {
    uint8_t _pad_0x0[2456];
    union { uint32_t f0x998_32; float f0x998_f32; };
    uint8_t _pad_0x99c[2020];
    uint64_t f0x1180_64;
    uint8_t _pad_0x1188[16];
    uint32_t f0x1198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e9d80_0) == 4508, "");
struct s_1401e9d80_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[8];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e9d80_32) == 64, "");
struct s_1401e9d80_33 {
    uint8_t _pad_0x0[176];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e9d80_33) == 188, "");
struct s_1401e9d80_34 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[8];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[13];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e9d80_34) == 110, "");

struct s_1401e9d80_0;

void sub_1401e9d80(struct s_1401e9d80_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
