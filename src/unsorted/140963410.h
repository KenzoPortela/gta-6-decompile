#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140963420_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[16];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[16];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[144];
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    uint8_t _pad_0x140[24];
    union { uint32_t f0x158_32; float f0x158_f32; };
    uint8_t _pad_0x15c[4];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[68];
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    uint32_t f0x1b4_32;
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140963420_0) == 441, "");

struct s_140963420_0;

void sub_140963410(struct s_140963420_0 *a1);
int8_t sub_140963420(struct s_140963420_0 *a1);

#ifdef __cplusplus
}
#endif
