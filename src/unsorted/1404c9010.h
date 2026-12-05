#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404c9010_32 s_140188120_0
#define s_1404c9010_33 s_1400095e0_32

struct s_1404c9010_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[40];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[56];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[23];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[168];
            uint32_t f0x150_32;
            uint8_t _pad_0x154[12];
            uint64_t f0x160_64;
            uint8_t _pad_0x168[104];
            uint16_t f0x1d0_16;
            uint8_t _pad_0x1d2[2];
            uint8_t f0x1d4_8;
            uint8_t f0x1d5_8;
            uint8_t _pad_0x1d6[10];
            union { uint32_t f0x1e0_32; float f0x1e0_f32; };
            union { uint32_t f0x1e4_32; float f0x1e4_f32; };
            union { uint32_t f0x1e8_32; float f0x1e8_f32; };
            uint8_t _pad_0x1ec[4];
            union { uint32_t f0x1f0_32; float f0x1f0_f32; };
            uint32_t f0x1f4_32;
            uint64_t f0x1f8_64;
            uint8_t _pad_0x200[4];
            uint32_t f0x204_32;
            uint64_t f0x208_64;
            uint8_t _pad_0x210[96];
            uint32_t f0x270_32;
            uint32_t f0x274_32;
            uint32_t f0x278_32;
            uint8_t _pad_0x27c[16];
            uint32_t f0x28c_32;
            uint32_t f0x290_32;
            uint8_t _pad_0x294[16];
            uint32_t f0x2a4_32;
            uint32_t f0x2a8_32;
            uint32_t f0x2ac_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[337];
            uint8_t f0x151_8;
            uint8_t _pad1_0x152[130];
            uint32_t f0x1d4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c9010_0) == 688, "");

struct class_146703e10;

uint64_t sub_1404c9010(struct class_146703e10 *a1);

#ifdef __cplusplus
}
#endif
