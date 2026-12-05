#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404a5a60_32 s_1400f9ca0_0

struct s_1404a5a60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[11];
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t _pad_0x16[2];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[40];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[136];
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            uint8_t _pad_0xe4[12];
            uint8_t f0xf0_8;
            uint8_t _pad_0xf1[9001];
            uint16_t f0x241a_16;
            uint8_t _pad_0x241c[37124];
            uint32_t f0xb520_32;
            uint8_t _pad_0xb524[4];
            uint64_t f0xb528_64;
            uint64_t f0xb530_64;
            uint32_t f0xb538_32;
            uint32_t f0xb53c_32;
            uint32_t f0xb540_32;
            uint32_t f0xb544_32;
            uint16_t f0xb548_16;
            uint8_t _pad_0xb54a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
            uint8_t _pad1_0xa[46358];
            uint64_t f0xb520_64;
            uint8_t _pad1_0xb528[32];
            uint32_t f0xb548_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a5a60_0) == 46412, "");

struct s_1404a5a60_0;

uint64_t sub_1404a5a60(struct s_1404a5a60_0 *a1, uint64_t a2, uint128_t a3, struct s_1404a5a60_0 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
