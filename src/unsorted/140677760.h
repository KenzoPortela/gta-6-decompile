#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140677760_35 s_1401a1ca0_37

struct s_140677760_32 {
    uint8_t _pad_0x0[496];
    uint8_t f0x1f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140677760_32) == 497, "");
struct s_140677760_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[380];
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    union { uint32_t f0x1b4_32; float f0x1b4_f32; };
    uint8_t _pad_0x1b8[4];
    uint8_t f0x1bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140677760_33) == 445, "");
struct s_140677760_34 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140677760_34) == 32, "");
#define s_140677760_0 class_1465b8c00

struct class_1465b8c00;

double sub_140677760(struct class_1465b8c00 *a1);

#ifdef __cplusplus
}
#endif
