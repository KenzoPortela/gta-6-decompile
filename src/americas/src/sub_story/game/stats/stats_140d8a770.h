#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d8a770_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint16_t f0x24_16;
            uint8_t _pad_0x26[2];
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
            uint8_t f0x2d_8;
            uint8_t f0x2e_8;
            uint8_t _pad_0x2f[1];
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint16_t f0x2c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8a770_0) == 52, "");

struct s_140d8a770_0;

int8_t sub_140d8a770(struct s_140d8a770_0 *a1);

#ifdef __cplusplus
}
#endif
