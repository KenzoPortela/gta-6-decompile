#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f4bb0_34 s_14000bb80_33
#define s_1400f4bb0_36 s_1400bf940_32

struct s_1400f4bb0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[48];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[11];
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[12];
            uint32_t f0x68_32;
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[44];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[28];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[12];
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            uint8_t _pad_0xd8[4];
            union { uint32_t f0xdc_32; float f0xdc_f32; };
            uint8_t _pad_0xe0[12];
            union { uint32_t f0xec_32; float f0xec_f32; };
            uint8_t f0xf0_8;
            uint8_t _pad_0xf1[15];
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint64_t f0x108_64;
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint64_t f0x118_64;
            uint8_t _pad_0x120[4];
            uint32_t f0x124_32;
            uint64_t f0x128_64;
            uint8_t _pad_0x130[8];
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
            uint64_t f0x140_64;
            uint8_t _pad_0x148[12];
            uint32_t f0x154_32;
            uint8_t f0x158_8;
            uint8_t _pad_0x159[23];
            uint8_t f0x170_8;
            uint8_t f0x171_8;
            uint8_t f0x172_8;
            uint8_t f0x173_8;
            uint8_t f0x174_8;
            uint8_t _pad_0x175[19];
            uint8_t f0x188_8;
            uint8_t f0x189_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[369];
            uint16_t f0x171_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f4bb0_0) == 394, "");
struct s_1400f4bb0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f4bb0_1) == 8, "");
struct s_1400f4bb0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f4bb0_33) == 16, "");
struct s_1400f4bb0_35 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f4bb0_35) == 88, "");
#define s_1400f4bb0_32 class_14652c990

struct s_1400f4bb0_0;
struct s_1400f4bb0_1;

int8_t sub_1400f4bb0(struct s_1400f4bb0_0 *a1, struct s_1400f4bb0_1 *a2);

#ifdef __cplusplus
}
#endif
