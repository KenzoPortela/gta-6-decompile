#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406ca770_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[15];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[20];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[248];
            uint64_t f0x138_64;
            uint8_t _pad_0x140[216];
            uint32_t f0x218_32;
            uint8_t _pad_0x21c[8];
            uint32_t f0x224_32;
            uint64_t f0x228_64;
            uint8_t _pad_0x230[16];
            uint32_t f0x240_32;
            uint32_t f0x244_32;
            uint32_t f0x248_32;
            uint32_t f0x24c_32;
            uint32_t f0x250_32;
            uint32_t f0x254_32;
            uint32_t f0x258_32;
            uint32_t f0x25c_32;
            uint32_t f0x260_32;
            uint32_t f0x264_32;
            uint32_t f0x268_32;
            uint32_t f0x26c_32;
            uint32_t f0x270_32;
            uint32_t f0x274_32;
            uint32_t f0x278_32;
            uint32_t f0x27c_32;
            uint8_t f0x280_8;
            uint8_t f0x281_8;
            uint8_t _pad_0x282[10];
            uint32_t f0x28c_32;
            uint32_t f0x290_32;
            uint32_t f0x294_32;
            uint8_t f0x298_8;
            uint8_t f0x299_8;
            uint8_t f0x29a_8;
            uint8_t f0x29b_8;
            uint8_t f0x29c_8;
            uint8_t f0x29d_8;
            uint8_t f0x29e_8;
            uint8_t _pad_0x29f[1];
            uint8_t f0x2a0_8;
            uint8_t _pad_0x2a1[23];
            uint8_t f0x2b8_8;
            uint8_t _pad_0x2b9[7];
            uint8_t f0x2c0_8;
            uint8_t _pad_0x2c1[1];
            uint16_t f0x2c2_16;
            uint8_t f0x2c4_8;
            uint8_t _pad_0x2c5[3];
            uint32_t f0x2c8_32;
            uint8_t _pad_0x2cc[4];
            uint64_t f0x2d0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[592];
            uint64_t f0x264_64;
            uint8_t _pad1_0x26c[44];
            uint32_t f0x298_32;
            uint32_t f0x29c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[664];
            uint64_t f0x298_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ca770_0) == 728, "");

struct s_1406ca770_0;

int8_t sub_1406ca770(struct s_1406ca770_0 *a1);
int8_t sub_1406ca800(void *a1, uint8_t a2);
int8_t sub_1406ca820(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
