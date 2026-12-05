#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140606a60_33 s_14005b720_33

struct s_140606980_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint8_t f0x50_8;
            uint8_t f0x51_8;
            uint8_t f0x52_8;
            uint8_t f0x53_8;
            uint8_t f0x54_8;
            uint8_t _pad_0x55[59];
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint8_t _pad_0x94[28];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint8_t f0xc0_8;
            uint8_t _pad_0xc1[3];
            uint8_t f0xc4_8;
            uint8_t f0xc5_8;
            uint8_t _pad_0xc6[2];
            uint32_t f0xc8_32;
            uint16_t f0xcc_16;
            uint16_t f0xce_16;
            uint16_t f0xd0_16;
            uint8_t _pad_0xd2[2];
            uint32_t f0xd4_32;
            uint8_t _pad_0xd8[8];
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint64_t f0xe8_64;
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            union { uint32_t f0xfc_32; float f0xfc_f32; };
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            union { uint32_t f0x108_32; float f0x108_f32; };
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            uint8_t _pad_0x110[8];
            union { uint32_t f0x118_32; float f0x118_f32; };
            union { uint32_t f0x11c_32; float f0x11c_f32; };
            union { uint32_t f0x120_32; float f0x120_f32; };
            uint8_t _pad_0x124[4];
            union { uint32_t f0x128_32; float f0x128_f32; };
            union { uint32_t f0x12c_32; float f0x12c_f32; };
            union { uint32_t f0x130_32; float f0x130_f32; };
            uint32_t f0x134_32;
            uint8_t _pad_0x138[4];
            union { uint32_t f0x13c_32; float f0x13c_f32; };
            uint64_t f0x140_64;
            union { uint32_t f0x148_32; float f0x148_f32; };
            uint8_t _pad_0x14c[4];
            uint32_t f0x150_32;
            uint32_t f0x154_32;
            uint8_t f0x158_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[82];
            uint16_t f0x52_16;
            uint8_t _pad1_0x54[108];
            uint32_t f0xc0_32;
            uint8_t _pad1_0xc4[8];
            uint32_t f0xcc_32;
            uint8_t _pad1_0xd0[56];
            uint64_t f0x108_64;
            uint8_t _pad1_0x110[52];
            union { uint32_t f0x144_32; float f0x144_f32; };
            uint64_t f0x148_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606980_0) == 345, "");
struct s_140606980_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint16_t f0xe_16;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606980_1) == 36, "");
struct s_140606a60_32 {
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606a60_32) == 800, "");

struct s_140606980_0;
struct s_140606980_1;

void sub_140606980(struct s_140606980_0 *a1, struct s_140606980_1 *a2, uint128_t a3);
void sub_140606a60(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
