#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140057c00_1 s_140001830_35
#define s_140057c00_32 s_140003730_35

struct s_140057c00_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[1];
    uint8_t f0x1b_8;
    uint8_t _pad_0x1c[69];
    uint8_t f0x61_8;
    uint8_t _pad_0x62[2];
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[8];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[27];
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[19];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[28];
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    uint8_t f0x120_8;
    uint8_t _pad_0x121[3];
    union { uint32_t f0x124_32; float f0x124_f32; };
    union { uint32_t f0x128_32; float f0x128_f32; };
    uint8_t _pad_0x12c[4];
    uint8_t f0x130_8;
    uint8_t _pad_0x131[1];
    uint8_t f0x132_8;
    uint8_t f0x133_8;
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140057c00_0) == 309, "");

struct s_140057c00_0;
struct s_140001830_35;

int32_t sub_140057c00(struct s_140057c00_0 *a1, struct s_140057c00_1 *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
