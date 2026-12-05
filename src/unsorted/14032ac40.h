#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14032ac40_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[340];
            uint64_t f0x158_64;
            uint64_t f0x160_64;
            uint64_t f0x168_64;
            uint8_t _pad_0x170[336];
            uint64_t f0x2c0_64;
            uint64_t f0x2c8_64;
            uint64_t f0x2d0_64;
            uint8_t _pad_0x2d8[144];
            uint64_t f0x368_64;
            uint64_t f0x370_64;
            uint64_t f0x378_64;
            uint8_t _pad_0x380[144];
            uint64_t f0x410_64;
            uint64_t f0x418_64;
            uint64_t f0x420_64;
            uint8_t _pad_0x428[208];
            uint32_t f0x4f8_32;
            uint32_t f0x4fc_32;
            uint64_t f0x500_64;
            uint8_t _pad_0x508[81];
            uint8_t f0x559_8;
            uint8_t _pad_0x55a[6];
            uint64_t f0x560_64;
            uint8_t _pad_0x568[8];
            uint32_t f0x570_32;
            uint32_t f0x574_32;
            uint64_t f0x578_64;
            uint8_t _pad_0x580[8];
            uint64_t f0x588_64;
            uint8_t _pad_0x590[260];
            uint32_t f0x694_32;
            uint8_t _pad_0x698[232];
            uint64_t f0x780_64;
            uint8_t _pad_0x788[728];
            uint32_t f0xa60_32;
            uint32_t f0xa64_32;
            uint32_t f0xa68_32;
            uint8_t _pad_0xa6c[4];
            uint32_t f0xa70_32;
            uint16_t f0xa74_16;
            uint8_t _pad_0xa76[82];
            uint8_t f0xac8_8;
            uint8_t _pad_0xac9[7];
            uint32_t f0xad0_32;
            uint8_t _pad_0xad4[32];
            uint8_t f0xaf4_8;
            uint8_t _pad_0xaf5[123];
            uint8_t f0xb70_8;
            uint8_t _pad_0xb71[1];
            uint8_t f0xb72_8;
            uint8_t f0xb73_8;
            uint32_t f0xb74_32;
            uint8_t _pad_0xb78[16];
            uint16_t f0xb88_16;
            uint8_t _pad_0xb8a[6];
            uint64_t f0xb90_64;
            uint64_t f0xb98_64;
            uint32_t f0xba0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2928];
            uint16_t f0xb70_16;
            uint16_t f0xb72_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[2928];
            uint32_t f0xb70_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032ac40_0) == 2980, "");

struct s_14032ac40_0;

void sub_14032ac40(struct s_14032ac40_0 *a1);

#ifdef __cplusplus
}
#endif
