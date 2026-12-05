#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006d010_0 s_140005030_32
#define s_14006d010_33 s_140001440_32

struct s_14006d010_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[16];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[4];
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint8_t _pad_0x78[104];
            uint64_t f0xe0_64;
            uint32_t f0xe8_32;
            union { uint32_t f0xec_32; float f0xec_f32; };
            uint8_t f0xf0_8;
            uint8_t f0xf1_8;
            uint8_t _pad_0xf2[2];
            union { uint32_t f0xf4_32; float f0xf4_f32; };
            uint8_t f0xf8_8;
            uint8_t f0xf9_8;
            uint8_t f0xfa_8;
            uint8_t f0xfb_8;
            uint8_t f0xfc_8;
            uint8_t _pad_0xfd[3];
            union { uint32_t f0x100_32; float f0x100_f32; };
            union { uint32_t f0x104_32; float f0x104_f32; };
            uint8_t _pad_0x108[4];
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            union { uint32_t f0x110_32; float f0x110_f32; };
            union { uint32_t f0x114_32; float f0x114_f32; };
            uint8_t _pad_0x118[4];
            union { uint32_t f0x11c_32; float f0x11c_f32; };
            union { uint32_t f0x120_32; float f0x120_f32; };
            union { uint32_t f0x124_32; float f0x124_f32; };
            uint8_t _pad_0x128[24];
            uint32_t f0x140_32;
            union { uint32_t f0x144_32; float f0x144_f32; };
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[2];
            uint8_t f0x14e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[250];
            uint16_t f0xfa_16;
            uint32_t f0xfc_32;
            uint8_t _pad1_0x100[28];
            uint64_t f0x11c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006d010_1) == 335, "");
struct s_14006d010_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006d010_32) == 24, "");

struct s_140005030_32;
struct s_14006d010_1;

struct s_14006d010_0 *sub_14006d010(struct s_14006d010_0 *a1, struct s_14006d010_1 *a2);

#ifdef __cplusplus
}
#endif
