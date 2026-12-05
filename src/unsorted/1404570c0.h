#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404570d0_32 s_1400778c0_32
#define s_140457720_0 s_1404572a0_0
#define s_1404572d0_32 s_140049ac0_32
#define s_1404572d0_33 s_14004a9e0_33
#define s_1404572d0_34 s_1402ce120_34
#define s_1404572d0_36 s_14002e3c0_35
#define s_1404572d0_38 s_1400f3720_38
#define s_140457720_32 s_140001440_34

struct s_1404570d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1280];
    uint32_t f0x538_32;
    uint32_t f0x53c_32;
    uint8_t _pad_0x540[16];
    uint8_t f0x550_8;
    uint8_t _pad_0x551[3];
    uint8_t f0x554_8;
    uint8_t f0x555_8;
    uint8_t f0x556_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404570d0_0) == 1367, "");
struct s_1404572a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[42];
    uint8_t f0x42_8;
    uint8_t _pad_0x43[9];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[52];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[4];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint8_t _pad_0xc0[4];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[12];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[24];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint8_t f0x100_8;
    uint8_t _pad_0x101[3];
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[32];
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint8_t f0x13c_8;
    uint8_t f0x13d_8;
    uint8_t _pad_0x13e[2];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t f0x14c_8;
    uint8_t _pad_0x14d[3];
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    uint8_t _pad_0x158[1];
    uint8_t f0x159_8;
    uint8_t f0x15a_8;
    uint8_t f0x15b_8;
    uint8_t f0x15c_8;
    uint8_t f0x15d_8;
    uint8_t _pad_0x15e[1];
    uint8_t f0x15f_8;
    uint8_t _pad_0x160[1];
    uint8_t f0x161_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404572a0_0) == 354, "");
struct s_1404572d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[81];
    uint8_t f0x8d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404572d0_0) == 142, "");
struct s_1404572d0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404572d0_35) == 32, "");
struct s_1404572d0_37 {
    uint8_t _pad_0x0[362];
    uint16_t f0x16a_16;
    uint16_t f0x16c_16;
    uint16_t f0x16e_16;
    uint16_t f0x170_16;
    uint16_t f0x172_16;
    uint16_t f0x174_16;
    uint16_t f0x176_16;
    uint16_t f0x178_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404572d0_37) == 378, "");

struct s_1404570d0_0;
struct s_1404572a0_0;
struct s_1404572d0_0;
struct s_1404572a0_0;

extern uint64_t g_146c40b18;
extern uint32_t g_149fefe7c;
extern uint32_t g_149fefe80;
extern uint32_t g_149fefe84;

void sub_1404570c0(struct s_1404572a0_0 *a1);
void sub_1404570d0(struct s_1404570d0_0 *a1);
void sub_1404572a0(struct s_1404572a0_0 *a1);
void sub_1404572d0(struct s_1404572d0_0 *a1);
void sub_140457720(struct s_140457720_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
