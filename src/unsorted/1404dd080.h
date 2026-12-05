#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404dd080_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[2];
            uint8_t f0x1a_8;
            uint8_t _pad_0x1b[37];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint8_t f0x88_8;
            uint8_t _pad_0x89[47];
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dd080_0) == 216, "");

struct s_1404dd080_0;

int32_t sub_1404dd080(struct s_1404dd080_0 *a1);

#ifdef __cplusplus
}
#endif
