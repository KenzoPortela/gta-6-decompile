#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416a8800_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[2];
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[2];
            uint16_t f0x22_16;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[2];
            uint16_t f0x32_16;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[2];
            uint16_t f0x42_16;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[20];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[16];
            uint64_t f0x7c_64;
            uint8_t f0x84_8;
            uint8_t _pad_0x85[3];
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint64_t f0x94_64;
            uint64_t f0x9c_64;
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint32_t f0xb8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[82];
            uint16_t f0x52_16;
            uint8_t _pad1_0x54[94];
            uint16_t f0xb2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a8800_0) == 188, "");

struct s_1416a8800_0;

void sub_1416a8800(struct s_1416a8800_0 *a1);

#ifdef __cplusplus
}
#endif
