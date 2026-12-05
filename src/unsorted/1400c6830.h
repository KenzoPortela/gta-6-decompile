#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400c6830_0 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6830_0) == 32, "");
struct s_1400c6830_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[1];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[1];
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6830_1) == 35, "");

struct s_1400c6830_0;
struct s_1400c6830_1;

float sub_1400c6830(struct s_1400c6830_0 *a1, struct s_1400c6830_1 *a2);

#ifdef __cplusplus
}
#endif
