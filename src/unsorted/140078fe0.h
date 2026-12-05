#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140078fe0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[4];
            uint16_t f0x24_16;
            uint16_t f0x26_16;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[35];
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[4];
            uint16_t f0x54_16;
            uint16_t f0x56_16;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[35];
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[4];
            uint16_t f0x84_16;
            uint16_t f0x86_16;
            uint8_t f0x88_8;
            uint8_t _pad_0x89[7];
            uint32_t f0x90_32;
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            union { uint32_t f0x9c_32; float f0x9c_f32; };
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            uint32_t f0xa4_32;
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            union { uint32_t f0xac_32; float f0xac_f32; };
            uint32_t f0xb0_32;
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            uint32_t f0xbc_32;
            uint8_t f0xc0_8;
            uint8_t f0xc1_8;
            uint8_t f0xc2_8;
            uint8_t f0xc3_8;
            uint8_t f0xc4_8;
            uint8_t _pad_0xc5[1];
            uint8_t f0xc6_8;
            uint8_t f0xc7_8;
            uint8_t f0xc8_8;
            uint8_t f0xc9_8;
            uint8_t f0xca_8;
            uint8_t _pad_0xcb[5];
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[20];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint8_t _pad_0x100[14];
            uint32_t f0x10e_32;
            uint8_t _pad_0x112[1];
            uint8_t f0x113_8;
            uint8_t _pad_0x114[2];
            uint8_t f0x116_8;
            uint8_t _pad_0x117[29];
            uint32_t f0x134_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[165];
            uint8_t f0xa5_8;
            uint8_t f0xa6_8;
            uint8_t f0xa7_8;
            uint64_t f0xa8_64;
            uint8_t _pad1_0xb0[19];
            uint16_t f0xc3_16;
            uint8_t _pad1_0xc5[47];
            union { uint32_t f0xf4_32; float f0xf4_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140078fe0_0) == 312, "");

struct s_140078fe0_0;

extern uint64_t g_14ab7ef38;

void sub_140078fe0(struct s_140078fe0_0 *a1);

#ifdef __cplusplus
}
#endif
