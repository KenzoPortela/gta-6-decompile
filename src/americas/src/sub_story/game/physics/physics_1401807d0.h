#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401807d0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t f0x13_8;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[6];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[40];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[10];
            uint32_t f0x7a_32;
            uint8_t f0x7e_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[28];
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[60];
            uint8_t f0x7c_8;
            uint8_t f0x7d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401807d0_0) == 127, "");

struct s_1401807d0_0;

struct s_1401807d0_0 *sub_1401807d0(struct s_1401807d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
