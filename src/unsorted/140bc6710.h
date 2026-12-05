#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bc6710_32 s_140162420_0
#define s_140bc6710_34 s_140830720_0

struct s_140bc6710_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[160];
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            uint8_t _pad_0xc4[192];
            union { uint32_t f0x184_32; float f0x184_f32; };
            union { uint32_t f0x188_32; float f0x188_f32; };
            union { uint32_t f0x18c_32; float f0x18c_f32; };
            uint8_t _pad_0x190[8];
            union { uint32_t f0x198_32; float f0x198_f32; };
            uint32_t f0x19c_32;
            uint8_t _pad_0x1a0[4];
            union { uint32_t f0x1a4_32; float f0x1a4_f32; };
            uint8_t _pad_0x1a8[60];
            uint8_t f0x1e4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[21];
            uint8_t f0x15_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc6710_33) == 485, "");

struct class_146512660;

int8_t sub_140bc68b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
