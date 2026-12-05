#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140196dc0_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[10];
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[12];
            uint16_t f0x34_16;
            uint8_t _pad_0x36[2];
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[3];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[4];
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint8_t f0xc0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint64_t f0xb8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140196dc0_0) == 193, "");

struct s_140196dc0_0;

void sub_140196dc0(struct s_140196dc0_0 *a1);

#ifdef __cplusplus
}
#endif
