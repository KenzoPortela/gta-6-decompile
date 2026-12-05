#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a294e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[89];
            uint8_t f0x91_8;
            uint8_t _pad_0x92[14];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[24];
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint16_t f0xc8_16;
            uint8_t _pad_0xca[2];
            uint32_t f0xcc_32;
            uint16_t f0xd0_16;
            uint8_t _pad_0xd2[6];
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[3];
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint8_t f0xec_8;
            uint8_t f0xed_8;
            uint8_t _pad_0xee[66];
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint32_t f0x138_32;
            union { uint32_t f0x13c_32; float f0x13c_f32; };
            uint8_t _pad_0x140[14];
            uint16_t f0x14e_16;
            uint8_t _pad_0x150[12];
            union { uint32_t f0x15c_32; float f0x15c_f32; };
            uint64_t f0x160_64;
            uint8_t _pad_0x168[72];
            uint32_t f0x1b0_32;
            uint32_t f0x1b4_32;
            uint8_t _pad_0x1b8[328];
            union { uint32_t f0x300_32; float f0x300_f32; };
            union { uint32_t f0x304_32; float f0x304_f32; };
            uint32_t f0x308_32;
            uint32_t f0x30c_32;
            uint8_t _pad_0x310[4];
            union { uint32_t f0x314_32; float f0x314_f32; };
            union { uint32_t f0x318_32; float f0x318_f32; };
            union { uint32_t f0x31c_32; float f0x31c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[208];
            uint64_t f0xd0_64;
            uint8_t _pad1_0xd8[140];
            uint32_t f0x164_32;
            uint8_t _pad1_0x168[72];
            uint64_t f0x1b0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a294e0_0) == 800, "");

struct s_140a294e0_0;

extern uint64_t g_14aaeb770;

void sub_140a294e0(struct s_140a294e0_0 *a1);

#ifdef __cplusplus
}
#endif
