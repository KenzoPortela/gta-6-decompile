#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1411536a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[5];
            uint8_t f0x4d_8;
            uint8_t _pad_0x4e[106];
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[4];
            uint64_t f0xc8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[194];
            uint16_t f0xc2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411536a0_0) == 208, "");

struct s_1411536a0_0;

extern const uint8_t g_146472588[];

uint64_t sub_1411536a0(struct s_1411536a0_0 *a1);

#ifdef __cplusplus
}
#endif
