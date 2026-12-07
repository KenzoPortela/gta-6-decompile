#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140115100_32 s_1400bf940_16
#define s_140115100_33 s_1400095a0_32

struct s_140115100_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140115100_0) == 24, "");
struct s_140115100_34 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[85];
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140115100_34) == 342, "");
struct s_140115100_35 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint16_t f0x2c_16;
            uint16_t f0x2e_16;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[1];
            uint8_t f0x42_8;
            uint8_t _pad_0x43[1];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[3];
            uint16_t f0x50_16;
            uint16_t f0x52_16;
            uint32_t f0x54_32;
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint8_t _pad_0x5c[4];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[12];
            uint16_t f0x70_16;
            uint8_t _pad_0x72[14];
            uint16_t f0x80_16;
            uint8_t f0x82_8;
            uint8_t f0x83_8;
            uint16_t f0x84_16;
            uint8_t _pad_0x86[5];
            uint8_t f0x8b_8;
            uint8_t f0x8c_8;
            uint8_t _pad_0x8d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[15];
            uint32_t f0x3f_32;
            uint8_t _pad1_0x43[1];
            uint64_t f0x44_64;
            uint8_t _pad1_0x4c[56];
            uint64_t f0x84_64;
            uint16_t f0x8c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[64];
            uint16_t f0x40_16;
            uint8_t _pad2_0x42[74];
            uint32_t f0x8c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140115100_35) == 144, "");

struct s_140115100_0;

void sub_140115100(struct s_140115100_0 *a1);

#ifdef __cplusplus
}
#endif
