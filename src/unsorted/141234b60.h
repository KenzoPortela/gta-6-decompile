#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141234b60_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[206];
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[8];
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[80];
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[4];
            uint8_t f0x170_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[1];
            uint8_t f0x9_8;
            uint8_t _pad1_0xa[230];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint8_t _pad1_0x100[107];
            uint32_t f0x16b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141234b60_0) == 369, "");
struct s_141234b60_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[7];
            uint8_t f0x11_8;
            uint8_t _pad_0x12[206];
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[8];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[80];
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[4];
            uint8_t f0x170_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[363];
            uint32_t f0x16b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141234b60_1) == 369, "");

struct s_141234b60_0;
struct s_141234b60_1;

uint64_t sub_141234b60(struct s_141234b60_0 *a1, struct s_141234b60_1 *a2);

#ifdef __cplusplus
}
#endif
