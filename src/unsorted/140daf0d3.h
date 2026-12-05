#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140daf0d3_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint8_t _pad_0x4[4];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[24];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[936];
            uint16_t f0x410_16;
            uint8_t _pad_0x412[1038];
            uint16_t f0x820_16;
            uint8_t _pad_0x822[1038];
            uint16_t f0xc30_16;
            uint8_t _pad_0xc32[6];
            uint32_t f0xc38_32;
            uint8_t _pad_0xc3c[1028];
            uint16_t f0x1040_16;
            uint8_t _pad_0x1042[1038];
            uint16_t f0x1450_16;
            uint8_t _pad_0x1452[1038];
            uint16_t f0x1860_16;
            uint8_t _pad_0x1862[2078];
            uint64_t f0x2080_64;
            uint64_t f0x2088_64;
            uint32_t f0x2090_32;
            uint32_t f0x2094_32;
            uint32_t f0x2098_32;
            uint8_t _pad_0x209c[4];
            uint64_t f0x20a0_64;
            uint8_t f0x20a8_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[4];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daf0d3_0) == 8361, "");

struct s_140daf0d3_0;

int32_t sub_140daf0d3(struct s_140daf0d3_0 *a1);

#ifdef __cplusplus
}
#endif
