#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141153750_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[44];
            uint32_t f0x30_32;
            uint8_t f0x34_8;
            uint8_t f0x35_8;
            uint8_t _pad_0x36[2];
            uint32_t f0x38_32;
            uint8_t f0x3c_8;
            uint8_t f0x3d_8;
            uint8_t f0x3e_8;
            uint8_t _pad_0x3f[1];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint16_t f0x34_16;
            uint8_t _pad1_0x36[6];
            uint16_t f0x3c_16;
            uint8_t _pad1_0x3e[2];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141153750_0) == 80, "");

struct s_141153750_0;

uint64_t sub_141153750(struct s_141153750_0 *a1);

#ifdef __cplusplus
}
#endif
