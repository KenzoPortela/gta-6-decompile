#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b9b1d0_33 s_140001440_34

struct s_140b9b1d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[148];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[16];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[248];
    uint8_t f0x200_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b1d0_32) == 513, "");
struct s_140b9b1d0_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t _pad_0x33[209];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[16];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[20];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[130];
    uint16_t f0x1c2_16;
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[8];
    uint8_t f0x1d0_8;
    uint8_t _pad_0x1d1[15];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[44];
    uint32_t f0x210_32;
    uint32_t f0x214_32;
    uint8_t _pad_0x218[4];
    union { uint32_t f0x21c_32; float f0x21c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b1d0_34) == 544, "");

extern uint64_t g_1492c7138;

int8_t sub_140b9b100(void);
void sub_140b9b110(void);
void sub_140b9b170(uint128_t a1);
void sub_140b9b1d0(uint128_t a1);

#ifdef __cplusplus
}
#endif
