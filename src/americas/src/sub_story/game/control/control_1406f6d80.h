#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406f6d80_34 s_1400eedf0_33

struct s_1406f6d80_0 {
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[24];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[24];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[8];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t f0xe8_8;
    uint8_t f0xe9_8;
    uint16_t f0xea_16;
    uint8_t _pad_0xec[2];
    uint16_t f0xee_16;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint32_t f0x110_32;
    uint16_t f0x114_16;
    uint16_t f0x116_16;
    uint32_t f0x118_32;
    uint8_t f0x11c_8;
    uint8_t _pad_0x11d[3];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f6d80_0) == 296, "");
struct s_1406f6d80_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5248];
    union { uint32_t f0x1490_32; float f0x1490_f32; };
    uint8_t _pad_0x1494[2268];
    uint64_t f0x1d70_64;
    uint16_t f0x1d78_16;
    uint8_t _pad_0x1d7a[942];
    uint64_t f0x2128_64;
    uint64_t f0x2130_64;
    uint8_t _pad_0x2138[16774];
    uint8_t f0x62be_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f6d80_32) == 25279, "");
struct s_1406f6d80_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f6d80_33) == 4592, "");

struct s_1406f6d80_0;

void sub_1406f6d80(struct s_1406f6d80_0 *a1);

#ifdef __cplusplus
}
#endif
