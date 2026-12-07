#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fdeab0_1 s_1400016d0_33
#define s_140fdeab0_32 s_140648500_32

struct s_140fdeab0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[64];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[88];
            uint8_t f0xc4_8;
            uint8_t _pad_0xc5[5];
            uint8_t f0xca_8;
            uint8_t _pad_0xcb[5];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[108];
            uint32_t f0x140_32;
            uint8_t _pad_0x144[24];
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[64];
            uint8_t f0x1a0_8;
            uint8_t _pad_0x1a1[23];
            uint8_t f0x1b8_8;
            uint8_t _pad_0x1b9[27];
            union { uint32_t f0x1d4_32; float f0x1d4_f32; };
            uint8_t _pad_0x1d8[24];
            uint32_t f0x1f0_32;
            uint32_t f0x1f4_32;
            uint8_t _pad_0x1f8[56];
            uint8_t f0x230_8;
            uint8_t _pad_0x231[35];
            uint8_t f0x254_8;
            uint8_t _pad_0x255[19];
            uint32_t f0x268_32;
            uint8_t _pad_0x26c[476];
            uint16_t f0x448_16;
            uint8_t _pad_0x44a[2];
            uint32_t f0x44c_32;
            uint8_t _pad_0x450[180];
            uint8_t f0x504_8;
            uint8_t f0x505_8;
            uint8_t f0x506_8;
            uint8_t _pad_0x507[9];
            uint64_t f0x510_64;
            uint8_t _pad_0x518[16];
            uint32_t f0x528_32;
            uint16_t f0x52c_16;
            uint16_t f0x52e_16;
            uint32_t f0x530_32;
            uint8_t f0x534_8;
            uint8_t _pad_0x535[11];
            union { uint32_t f0x540_32; float f0x540_f32; };
            uint8_t _pad_0x544[52];
            uint32_t f0x578_32;
            uint8_t _pad_0x57c[52];
            uint64_t f0x5b0_64;
            uint32_t f0x5b8_32;
            uint32_t f0x5bc_32;
            uint8_t _pad_0x5c0[12];
            uint8_t f0x5cc_8;
            uint8_t f0x5cd_8;
            uint8_t _pad_0x5ce[18];
            uint8_t f0x5e0_8;
            uint8_t f0x5e1_8;
            uint8_t _pad_0x5e2[6];
            uint8_t f0x5e8_8;
            uint8_t f0x5e9_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1484];
            uint16_t f0x5cc_16;
            uint8_t _pad1_0x5ce[18];
            uint32_t f0x5e0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1484];
            uint32_t f0x5cc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdeab0_0) == 1514, "");
#define s_140fdeab0_34 class_1463cd390
#define s_140fdeab0_33 class_146628a10

struct class_1466af610;
struct s_1400016d0_33;
struct s_140fdecc0_1;

void sub_140fdeab0(struct class_1466af610 *a1, struct s_140fdeab0_1 *a2, struct s_140fdecc0_1 *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
