#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140af54f0_0 s_1400016d0_33
#define s_140af54f0_1 s_1400095e0_32
#define s_140af54f0_32 s_140003fc0_0
#define s_140af54f0_33 s_1400012a0_0
#define s_140af54f0_35 s_14001b8c0_0
#define s_140af54f0_37 s_1402570f0_32
#define s_140af54f0_38 s_1401ce460_34

struct s_140af54f0_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[2];
    uint16_t f0x6c_16;
    uint16_t f0x6e_16;
    uint8_t _pad_0x70[40];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[28];
    uint16_t f0xc0_16;
    uint16_t f0xc2_16;
    uint8_t _pad_0xc4[44];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[28];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[9];
    uint8_t f0x11d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af54f0_34) == 286, "");
struct s_140af54f0_36 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af54f0_36) == 32, "");

struct s_1400016d0_33;
struct s_1400095e0_32;

extern uint64_t g_148982188;

int16_t sub_140af54f0(struct s_140af54f0_0 *a1, struct s_140af54f0_1 *a2);

#ifdef __cplusplus
}
#endif
