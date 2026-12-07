#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140199c50_33 s_140006c10_32
#define s_140199c50_34 s_1400065c0_32

struct s_140199c50_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140199c50_0) == 144, "");
struct s_140199c50_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[11];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140199c50_1) == 40, "");
struct s_140199c50_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140199c50_2) == 16, "");
struct s_140199c50_32 {
    uint8_t _pad_0x0[232];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[232];
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[12];
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    uint8_t _pad_0x1e8[4];
    union { uint32_t f0x1ec_32; float f0x1ec_f32; };
    union { uint32_t f0x1f0_32; float f0x1f0_f32; };
    union { uint32_t f0x1f4_32; float f0x1f4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140199c50_32) == 504, "");

struct s_140199c50_0;
struct s_140199c50_1;
struct s_140199c50_2;

int8_t sub_140199c50(struct s_140199c50_0 *a1, struct s_140199c50_1 *a2, struct s_140199c50_2 *a3);

#ifdef __cplusplus
}
#endif
