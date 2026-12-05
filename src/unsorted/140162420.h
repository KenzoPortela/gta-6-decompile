#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140162420_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t f0x38_8;
            uint8_t _pad_0x39[3];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[7];
            uint32_t f0x44_32;
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint8_t _pad_0x4c[24];
            union { uint32_t f0x64_32; float f0x64_f32; };
            uint8_t _pad_0x68[24];
            union { uint32_t f0x80_32; float f0x80_f32; };
            uint8_t _pad_0x84[24];
            union { uint32_t f0x9c_32; float f0x9c_f32; };
            uint8_t _pad_0xa0[20];
            uint32_t f0xb4_32;
            uint8_t _pad_0xb8[24];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[164];
            uint64_t f0x178_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[14];
            uint16_t f0x22_16;
            uint8_t _pad1_0x24[2];
            uint16_t f0x26_16;
            uint8_t _pad1_0x28[2];
            uint16_t f0x2a_16;
            uint8_t _pad1_0x2c[2];
            uint16_t f0x2e_16;
            uint8_t _pad1_0x30[2];
            uint16_t f0x32_16;
            uint8_t _pad1_0x34[2];
            uint16_t f0x36_16;
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140162420_0) == 384, "");

struct s_140162420_0;

void sub_140162420(struct s_140162420_0 *a1);

#ifdef __cplusplus
}
#endif
