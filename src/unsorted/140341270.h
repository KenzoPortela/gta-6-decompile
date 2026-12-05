#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140341270_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[30];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[7];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[520];
            uint32_t f0x270_32;
            uint32_t f0x274_32;
            uint32_t f0x278_32;
            uint8_t _pad_0x27c[4];
            uint32_t f0x280_32;
            uint32_t f0x284_32;
            uint8_t _pad_0x288[24];
            union { uint32_t f0x2a0_32; float f0x2a0_f32; };
            uint32_t f0x2a4_32;
            uint8_t f0x2a8_8;
            uint8_t _pad_0x2a9[87];
            uint16_t f0x300_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[41];
            uint8_t f0x29_8;
            uint8_t _pad1_0x2a[34];
            uint64_t f0x4c_64;
            uint8_t _pad1_0x54[596];
            uint32_t f0x2a8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341270_0) == 770, "");

struct s_140341270_0;

void sub_140341270(struct s_140341270_0 *a1);

#ifdef __cplusplus
}
#endif
