#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006bfa0_33 s_14006bfa0_32

struct s_14006bfa0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t _pad_0x40[28];
            uint32_t f0x5c_32;
            uint8_t f0x60_8;
            uint8_t f0x61_8;
            uint8_t f0x62_8;
            uint8_t f0x63_8;
            uint8_t f0x64_8;
            uint8_t _pad_0x65[3];
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[4];
            uint32_t f0xbc_32;
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[48];
            uint64_t f0xf8_64;
            uint32_t f0x100_32;
            uint8_t _pad_0x104[20];
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[328];
            uint32_t f0x264_32;
            uint8_t _pad_0x268[56];
            uint64_t f0x2a0_64;
            uint8_t _pad_0x2a8[288];
            uint16_t f0x3c8_16;
            uint8_t _pad_0x3ca[58];
            uint8_t f0x404_8;
            uint8_t _pad_0x405[2];
            uint8_t f0x407_8;
            uint8_t _pad_0x408[10];
            uint8_t f0x412_8;
            uint8_t _pad_0x413[9];
            uint8_t f0x41c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
            uint8_t _pad1_0x28[4];
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[40];
            uint64_t f0x60_64;
            uint8_t _pad1_0x68[49];
            uint8_t f0x99_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006bfa0_0) == 1053, "");
struct s_14006bfa0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[87];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006bfa0_32) == 104, "");

struct s_14006bfa0_0;

extern const uint8_t g_146700b8c[];

void sub_14006bfa0(struct s_14006bfa0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
