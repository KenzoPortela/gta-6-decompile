#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401cd480_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2];
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t _pad_0x7[1];
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t f0xe_8;
            uint8_t _pad_0xf[1];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[24];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint8_t _pad_0x3c[8];
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[16];
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint8_t _pad_0x60[52];
            uint32_t f0x94_32;
            uint32_t f0x98_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6];
            uint16_t f0x6_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cd480_32) == 156, "");
struct s_1401cd480_34 {
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cd480_34) == 140, "");
#define s_1401cd480_33 class_146303640
#define s_1401cd480_2 class_146528800

#define s_1401cd480_2 class_146528800
struct class_146528800;

uint64_t sub_1401cd480(uint64_t a1, uint64_t a2, struct s_1401cd480_2 *a3);

#ifdef __cplusplus
}
#endif
