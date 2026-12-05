#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14093a650_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[16];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[8];
    uint64_t f0x4c_64;
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint32_t f0x64_32;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[1];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[9];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a650_0) == 144, "");

struct s_14093a650_0;

void sub_14093a5d0(void *a1);
void sub_14093a650(struct s_14093a650_0 *a1);

#ifdef __cplusplus
}
#endif
