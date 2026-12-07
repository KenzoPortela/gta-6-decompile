#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f18a0_32 s_1400019e0_34
#define s_1400f18a0_33 s_140003340_34
#define s_1400f18a0_34 s_1400019e0_34

struct s_1400f18a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[64];
    uint8_t f0xb0_8;
    uint8_t f0xb1_8;
    uint8_t f0xb2_8;
    uint8_t f0xb3_8;
    uint8_t f0xb4_8;
    uint8_t f0xb5_8;
    uint8_t f0xb6_8;
    uint8_t f0xb7_8;
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[3];
    uint8_t f0xbc_8;
    uint8_t f0xbd_8;
    uint8_t _pad_0xbe[1];
    uint8_t f0xbf_8;
    uint8_t f0xc0_8;
    uint8_t f0xc1_8;
    uint8_t f0xc2_8;
    uint8_t f0xc3_8;
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[1];
    uint8_t f0xc6_8;
    uint8_t f0xc7_8;
    uint8_t f0xc8_8;
    uint8_t f0xc9_8;
    uint8_t f0xca_8;
    uint8_t f0xcb_8;
    uint8_t f0xcc_8;
    uint8_t f0xcd_8;
    uint8_t _pad_0xce[2];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[175];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[4];
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[44];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f18a0_0) == 452, "");

struct s_1400f18a0_0;

void sub_1400f18a0(struct s_1400f18a0_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
