#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140047ce0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[32];
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t f0x58_8;
            uint8_t f0x59_8;
            uint8_t f0x5a_8;
            uint8_t f0x5b_8;
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[3];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[7];
            uint32_t f0x68_32;
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint16_t f0x70_16;
            uint8_t _pad_0x72[2];
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            uint8_t _pad_0x80[12];
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint32_t f0x58_32;
            uint8_t _pad1_0x5c[4];
            uint32_t f0x60_32;
            uint8_t _pad1_0x64[56];
            union { uint32_t f0x9c_32; float f0x9c_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140047ce0_0) == 192, "");

struct s_140047ce0_0;

void sub_140047ce0(struct s_140047ce0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
