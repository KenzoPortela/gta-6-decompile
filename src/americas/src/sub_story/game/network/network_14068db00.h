#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14068db00_0 {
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
            uint8_t _pad_0x428[132];
            uint32_t f0x4ac_32;
            uint8_t _pad_0x4b0[8];
            uint32_t f0x4b8_32;
            uint32_t f0x4bc_32;
            uint32_t f0x4c0_32;
            uint32_t f0x4c4_32;
            uint8_t _pad_0x4c8[4];
            uint16_t f0x4cc_16;
            uint8_t _pad_0x4ce[3];
            uint8_t f0x4d1_8;
            uint8_t f0x4d2_8;
            uint8_t _pad_0x4d3[29];
            uint8_t f0x4f0_8;
            uint8_t _pad_0x4f1[1];
            uint8_t f0x4f2_8;
            uint8_t f0x4f3_8;
            uint32_t f0x4f4_32;
            uint8_t _pad_0x4f8[16];
            uint16_t f0x508_16;
            uint8_t _pad_0x50a[6];
            uint64_t f0x510_64;
            uint64_t f0x518_64;
            uint32_t f0x520_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1264];
            uint16_t f0x4f0_16;
            uint16_t f0x4f2_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1264];
            uint32_t f0x4f0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068db00_0) == 1316, "");

struct s_14068db00_0;

void sub_14068db00(struct s_14068db00_0 *a1);

#ifdef __cplusplus
}
#endif
