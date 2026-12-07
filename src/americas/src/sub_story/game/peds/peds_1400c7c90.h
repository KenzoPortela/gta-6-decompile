#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400c7c90_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c7c90_1) == 24, "");
struct s_1400c7c90_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[84];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[4];
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            uint8_t _pad_0xa4[4];
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[151];
            union { uint32_t f0x140_32; float f0x140_f32; };
            union { uint32_t f0x144_32; float f0x144_f32; };
            uint64_t f0x148_64;
            uint64_t f0x150_64;
            uint8_t f0x158_8;
            uint8_t _pad_0x159[59];
            uint32_t f0x194_32;
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[424];
            uint64_t f0x344_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c7c90_32) == 844, "");
#define s_1400c7c90_0 class_146401e50

#define s_1400c7c90_0 class_146401e50
struct class_146401e50;
struct s_1400c7c90_1;

extern const v256_t g_146170780;

void sub_1400c7c90(struct s_1400c7c90_0 *a1, struct s_1400c7c90_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
