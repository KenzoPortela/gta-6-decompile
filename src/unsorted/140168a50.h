#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140168a50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[4];
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint8_t _pad_0x3c[56];
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint8_t _pad_0x98[8];
            uint64_t f0xa0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[124];
            uint64_t f0x7c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140168a50_0) == 168, "");

struct s_140168a50_0;

float sub_140168a50(struct s_140168a50_0 *a1, uint128_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
