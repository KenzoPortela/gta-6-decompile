#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454e3ba0_0 s_14002cd70_38

struct s_14002ca80_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint16_t f0x34_16;
            uint16_t f0x36_16;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[16];
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint8_t _pad_0x6c[4];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[28];
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[8];
            uint8_t f0xb8_8;
            uint8_t f0xb9_8;
            uint8_t f0xba_8;
            uint8_t _pad_0xbb[1];
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            uint8_t _pad_0xc0[4];
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            uint8_t _pad_0xc8[4];
            union { uint32_t f0xcc_32; float f0xcc_f32; };
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[4];
            uint16_t f0xd8_16;
            uint8_t f0xda_8;
            uint8_t _pad_0xdb[5];
            uint8_t f0xe0_8;
            uint8_t f0xe1_8;
            uint8_t f0xe2_8;
            uint8_t _pad_0xe3[21];
            uint64_t f0xf8_64;
            uint8_t _pad_0x100[168];
            uint64_t f0x1a8_64;
            uint8_t _pad_0x1b0[120];
            uint8_t f0x228_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[38];
            uint16_t f0x32_16;
            uint32_t f0x34_32;
            uint8_t _pad1_0x38[128];
            uint32_t f0xb8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002ca80_1) == 553, "");

struct s_14002ca80_1;
struct s_14002cd70_38;

extern const uint8_t g_1466c7130[];

int16_t sub_14002ca80(struct s_1454e3ba0_0 *a1, struct s_14002ca80_1 *a2, int16_t a3);

#ifdef __cplusplus
}
#endif
