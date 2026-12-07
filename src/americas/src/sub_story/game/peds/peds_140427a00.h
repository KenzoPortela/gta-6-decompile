#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140427a00_0 {
    uint8_t _pad_0x0[216];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[292];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[60];
    union { uint32_t f0x240_32; float f0x240_f32; };
    uint8_t _pad_0x244[4];
    union { uint32_t f0x248_32; float f0x248_f32; };
    uint32_t f0x24c_32;
    uint8_t _pad_0x250[116];
    uint32_t f0x2c4_32;
    uint8_t _pad_0x2c8[8];
    union { uint32_t f0x2d0_32; float f0x2d0_f32; };
    union { uint32_t f0x2d4_32; float f0x2d4_f32; };
    union { uint32_t f0x2d8_32; float f0x2d8_f32; };
    union { uint32_t f0x2dc_32; float f0x2dc_f32; };
    union { uint32_t f0x2e0_32; float f0x2e0_f32; };
    uint64_t f0x2e4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427a00_0) == 748, "");
struct s_140427a00_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[36];
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[20];
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[8];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[8];
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[33];
            uint8_t f0xa9_8;
            uint8_t _pad_0xaa[6];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[8];
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[12];
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            uint8_t _pad_0xdc[4];
            uint64_t f0xe0_64;
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            union { uint32_t f0xec_32; float f0xec_f32; };
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[4];
            uint32_t f0x100_32;
            uint8_t _pad_0x104[4];
            union { uint32_t f0x108_32; float f0x108_f32; };
            uint8_t _pad_0x10c[4];
            uint32_t f0x110_32;
            uint8_t f0x114_8;
            uint8_t f0x115_8;
            uint8_t _pad_0x116[2];
            uint8_t f0x118_8;
            uint8_t f0x119_8;
            uint8_t f0x11a_8;
            uint8_t _pad_0x11b[29];
            uint64_t f0x138_64;
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint8_t f0x148_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[276];
            uint16_t f0x114_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[276];
            uint32_t f0x114_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427a00_1) == 329, "");
struct s_140427a00_2 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427a00_2) == 8, "");

struct s_140427a00_0;
struct s_140427a00_1;
struct s_140427a00_2;

int8_t sub_140427a00(struct s_140427a00_0 *a1, struct s_140427a00_1 *a2, struct s_140427a00_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
