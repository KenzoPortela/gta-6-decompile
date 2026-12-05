#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402044c0_32 s_140096f50_45
#define s_1402044c0_34 s_140014c60_34

struct s_1402044c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[148];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[4];
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint8_t _pad_0x108[8];
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    uint8_t _pad_0x118[5];
    uint8_t f0x11d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402044c0_0) == 286, "");
struct s_1402044c0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402044c0_33) == 48, "");
struct s_1402044c0_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint64_t f0x6c_64;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402044c0_35) == 136, "");

struct s_1402044c0_0;

extern const uint8_t g_146348800[];
extern const uint8_t g_1463dd3d0[];

float sub_1402044c0(struct s_1402044c0_0 *a1, void *a2, int32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
