#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bf78c0_33 s_1400016d0_33
#define s_140bf78c0_35 s_1400016d0_33
#define s_140bf7810_32 s_140001440_34
#define s_140bf7810_33 s_140001440_32
#define s_140bf7810_34 s_140050480_35
#define s_140bf78c0_32 s_140001440_34
#define s_140bf78c0_34 s_14016a190_32
#define s_140bf78c0_38 s_1403f2080_40

struct s_140bf78c0_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[152];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[92];
    union { uint32_t f0x154_32; float f0x154_f32; };
    uint8_t _pad_0x158[4];
    union { uint32_t f0x15c_32; float f0x15c_f32; };
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    uint8_t _pad_0x168[60];
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bf78c0_0) == 428, "");
struct s_140bf78c0_36 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bf78c0_36) == 2288, "");
struct s_140bf78c0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[210];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bf78c0_37) == 251, "");

struct class_1465f6400;

extern const uint8_t g_146170b00[];

void *sub_140bf7810(uint32_t a1, int32_t a2);

#ifdef __cplusplus
}
#endif
