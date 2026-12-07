#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14053c990_32 s_140001440_32
#define s_14053c990_33 s_1400fba90_34
#define s_14053c990_34 s_14006a130_0

struct s_14053c990_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            uint8_t _pad_0x98[40];
            uint8_t f0xc0_8;
            uint8_t f0xc1_8;
            uint8_t f0xc2_8;
            uint8_t f0xc3_8;
            uint8_t f0xc4_8;
            uint8_t f0xc5_8;
            uint8_t _pad_0xc6[2];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[28];
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            union { uint32_t f0xfc_32; float f0xfc_f32; };
            union { uint32_t f0x100_32; float f0x100_f32; };
            uint8_t f0x104_8;
            uint8_t _pad_0x105[11];
            union { uint32_t f0x110_32; float f0x110_f32; };
            uint8_t _pad_0x114[52];
            union { uint32_t f0x148_32; float f0x148_f32; };
            union { uint32_t f0x14c_32; float f0x14c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[192];
            uint32_t f0xc0_32;
            uint8_t _pad1_0xc4[64];
            uint32_t f0x104_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053c990_0) == 336, "");

struct s_14053c990_0;

void sub_14053c990(struct s_14053c990_0 *a1);

#ifdef __cplusplus
}
#endif
