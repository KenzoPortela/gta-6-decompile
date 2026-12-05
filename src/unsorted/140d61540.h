#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d61550_34 s_14000b5b0_33

struct s_140d61550_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[202];
    uint16_t f0x162_16;
    uint32_t f0x164_32;
    uint8_t _pad_0x168[312];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[4];
    uint64_t f0x2a8_64;
    uint64_t f0x2b0_64;
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[4];
    uint64_t f0x2c0_64;
    uint64_t f0x2c8_64;
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[12];
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
    uint32_t f0x2e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61550_32) == 748, "");
struct s_140d61550_33 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[32];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[25];
    uint8_t f0x4d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61550_33) == 78, "");

extern uint8_t g_14980fab0[];
extern uint8_t g_14980fac0[];
extern uint8_t g_14983bca0;

int8_t sub_140d61540(void);
void sub_140d61550(void);

#ifdef __cplusplus
}
#endif
