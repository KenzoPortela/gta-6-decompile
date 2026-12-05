#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403e0310_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[5];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[6];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
            uint8_t f0x30_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[12];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[4];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad2_0x8[8];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e0310_0) == 49, "");

struct s_1403e0310_0;

extern const uint8_t g_14633bcb0[];

void sub_1403e0310(struct s_1403e0310_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
