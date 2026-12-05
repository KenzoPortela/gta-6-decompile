#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404a09b0_32 s_140001830_35

struct s_1404a09b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[52];
            uint16_t f0x40_16;
            uint8_t _pad_0x42[390];
            uint32_t f0x1c8_32;
            uint32_t f0x1cc_32;
            uint8_t _pad_0x1d0[8];
            uint32_t f0x1d8_32;
            uint32_t f0x1dc_32;
            uint32_t f0x1e0_32;
            uint32_t f0x1e4_32;
            uint32_t f0x1e8_32;
            uint32_t f0x1ec_32;
            uint32_t f0x1f0_32;
            uint32_t f0x1f4_32;
            uint32_t f0x1f8_32;
            uint32_t f0x1fc_32;
            uint32_t f0x200_32;
            uint32_t f0x204_32;
            uint32_t f0x208_32;
            uint32_t f0x20c_32;
            uint32_t f0x210_32;
            uint32_t f0x214_32;
            uint32_t f0x218_32;
            uint32_t f0x21c_32;
            uint8_t _pad_0x220[48];
            uint32_t f0x250_32;
            uint32_t f0x254_32;
            uint8_t _pad_0x258[88];
            uint32_t f0x2b0_32;
            uint32_t f0x2b4_32;
            uint8_t _pad_0x2b8[760];
            union { uint32_t f0x5b0_32; float f0x5b0_f32; };
            union { uint32_t f0x5b4_32; float f0x5b4_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a09b0_0) == 1464, "");

struct s_1404a09b0_0;

uint64_t sub_1404a09b0(struct s_1404a09b0_0 *a1);

#ifdef __cplusplus
}
#endif
