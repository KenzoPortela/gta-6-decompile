#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140df7910_32 s_1400016d0_33
#define s_144fdb1c0_1 s_1400016d0_33

struct s_140df7910_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t f0x26_8;
            uint8_t _pad_0x27[1];
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint16_t f0x48_16;
            uint8_t _pad_0x4a[2];
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[1];
            uint16_t f0x62_16;
            uint8_t f0x64_8;
            uint8_t f0x65_8;
            uint8_t f0x66_8;
            uint8_t _pad_0x67[1];
            uint16_t f0x68_16;
            uint8_t _pad_0x6a[2];
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            uint32_t f0x80_32;
            uint8_t f0x84_8;
            uint8_t _pad_0x85[1];
            uint16_t f0x86_16;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint8_t f0x94_8;
            uint8_t f0x95_8;
            uint8_t f0x96_8;
            uint8_t f0x97_8;
            uint8_t f0x98_8;
            uint8_t f0x99_8;
            uint8_t f0x9a_8;
            uint8_t _pad_0x9b[1];
            union { uint32_t f0x9c_32; float f0x9c_f32; };
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint8_t f0xac_8;
            uint8_t _pad_0xad[3];
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[37];
            uint16_t f0x25_16;
            uint8_t _pad1_0x27[37];
            uint64_t f0x4c_64;
            uint64_t f0x54_64;
            uint8_t _pad1_0x5c[6];
            uint32_t f0x62_32;
            uint8_t _pad1_0x66[34];
            uint64_t f0x88_64;
            uint8_t _pad1_0x90[5];
            uint16_t f0x95_16;
            uint8_t _pad1_0x97[1];
            uint16_t f0x98_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[100];
            uint16_t f0x64_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df7910_0) == 184, "");

struct s_140df7910_0;
struct s_1400016d0_33;

void sub_140df78f0(struct s_140df7910_0 *a1, struct s_144fdb1c0_1 *a2);
void sub_140df7910(struct s_140df7910_0 *a1);

#ifdef __cplusplus
}
#endif
