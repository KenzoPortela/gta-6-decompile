#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140804d40_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[12];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[20];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[40];
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint32_t f0x94_32;
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint32_t f0x9c_32;
            uint64_t f0xa0_64;
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            union { uint32_t f0xac_32; float f0xac_f32; };
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint8_t f0xc0_8;
            uint8_t _pad_0xc1[3];
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint8_t f0xe0_8;
            uint8_t f0xe1_8;
            uint8_t f0xe2_8;
            uint8_t _pad_0xe3[1];
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            uint32_t f0xec_32;
            uint8_t f0xf0_8;
            uint8_t f0xf1_8;
            uint8_t _pad_0xf2[2];
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[8];
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[4];
            uint64_t f0x110_64;
            uint64_t f0x118_64;
            uint64_t f0x120_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
            uint8_t _pad1_0x98[12];
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            uint8_t _pad1_0xa8[4];
            uint64_t f0xac_64;
            uint8_t _pad1_0xb4[16];
            uint64_t f0xc4_64;
            uint8_t _pad1_0xcc[24];
            uint64_t f0xe4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804d40_0) == 296, "");

struct s_140804d40_0;

uint128_t sub_140804d40(struct s_140804d40_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
