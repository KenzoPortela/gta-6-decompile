#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401a1530_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[8];
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[8];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint8_t _pad_0x30[8];
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint8_t _pad_0x3c[8];
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint8_t _pad_0x48[48];
            uint32_t f0x78_32;
            uint8_t f0x7c_8;
            uint8_t f0x7d_8;
            uint8_t f0x7e_8;
            uint8_t f0x7f_8;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint8_t f0xa8_8;
            uint8_t f0xa9_8;
            uint8_t _pad_0xaa[6];
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            uint8_t _pad_0xb4[8];
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            uint8_t _pad_0xc0[8];
            union { uint32_t f0xc8_32; float f0xc8_f32; };
            uint8_t _pad_0xcc[8];
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            uint8_t _pad_0xd8[88];
            uint64_t f0x130_64;
            uint8_t _pad_0x138[8];
            union { uint32_t f0x140_32; float f0x140_f32; };
            uint8_t _pad_0x144[8];
            union { uint32_t f0x14c_32; float f0x14c_f32; };
            uint8_t _pad_0x150[8];
            union { uint32_t f0x158_32; float f0x158_f32; };
            uint8_t _pad_0x15c[8];
            union { uint32_t f0x164_32; float f0x164_f32; };
            uint8_t _pad_0x168[88];
            uint64_t f0x1c0_64;
            uint8_t _pad_0x1c8[8];
            union { uint32_t f0x1d0_32; float f0x1d0_f32; };
            uint8_t _pad_0x1d4[8];
            union { uint32_t f0x1dc_32; float f0x1dc_f32; };
            uint8_t _pad_0x1e0[8];
            union { uint32_t f0x1e8_32; float f0x1e8_f32; };
            uint8_t _pad_0x1ec[8];
            union { uint32_t f0x1f4_32; float f0x1f4_f32; };
            uint8_t _pad_0x1f8[88];
            uint64_t f0x250_64;
            uint8_t _pad_0x258[8];
            union { uint32_t f0x260_32; float f0x260_f32; };
            uint8_t _pad_0x264[8];
            union { uint32_t f0x26c_32; float f0x26c_f32; };
            uint8_t _pad_0x270[8];
            union { uint32_t f0x278_32; float f0x278_f32; };
            uint8_t _pad_0x27c[8];
            union { uint32_t f0x284_32; float f0x284_f32; };
            uint8_t _pad_0x288[88];
            uint64_t f0x2e0_64;
            uint8_t _pad_0x2e8[8];
            union { uint32_t f0x2f0_32; float f0x2f0_f32; };
            uint8_t _pad_0x2f4[8];
            union { uint32_t f0x2fc_32; float f0x2fc_f32; };
            uint8_t _pad_0x300[8];
            union { uint32_t f0x308_32; float f0x308_f32; };
            uint8_t _pad_0x30c[8];
            union { uint32_t f0x314_32; float f0x314_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[100];
            uint32_t f0x7c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1530_0) == 792, "");

struct s_1401a1530_0;
struct s_1448dfd20_0;

void sub_1401a1530(struct s_1401a1530_0 *a1, struct s_1448dfd20_0 *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
