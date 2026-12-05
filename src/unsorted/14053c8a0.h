#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14053c8a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[16];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t _pad_0x20[4];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
            uint8_t f0x2d_8;
            uint8_t f0x2e_8;
            uint8_t _pad_0x2f[1];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[40];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint8_t _pad_0x68[88];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[44];
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            union { uint32_t f0xf4_32; float f0xf4_f32; };
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[3];
            union { uint32_t f0xfc_32; float f0xfc_f32; };
            union { uint32_t f0x100_32; float f0x100_f32; };
            uint32_t f0x104_32;
            uint64_t f0x108_64;
            uint8_t _pad_0x110[4];
            union { uint32_t f0x114_32; float f0x114_f32; };
            uint64_t f0x118_64;
            uint32_t f0x120_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[240];
            uint64_t f0xf0_64;
            uint8_t _pad1_0xf8[4];
            uint64_t f0xfc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053c8a0_0) == 292, "");

struct s_14053c8a0_0;

uint32_t sub_14053c8a0(struct s_14053c8a0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
