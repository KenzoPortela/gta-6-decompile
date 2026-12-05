#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aabb10_0 s_140030be0_0

struct s_140aabb10_32 {
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[16];
    uint8_t f0x13_8;
    uint8_t _pad_0x14[7];
    uint8_t f0x1b_8;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[25];
    uint8_t f0x41_8;
    uint8_t f0x42_8;
    uint8_t _pad_0x43[13];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint32_t f0x54_32;
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint32_t f0x68_32;
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint32_t f0x70_32;
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[12];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t f0x9c_8;
    uint8_t _pad_0x9d[19];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    uint8_t _pad_0xd4[4];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[3];
    uint32_t f0xdc_32;
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[3];
    uint32_t f0xe4_32;
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[3];
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aabb10_32) == 260, "");

struct s_140030be0_0;

extern uint8_t g_147615600[];
extern uint8_t g_147615608[];
extern uint8_t g_147615638[];
extern uint8_t g_14761563c[];
extern uint8_t g_147615645[];
extern uint8_t g_14763a940;

int8_t sub_140aaba00(void);
void sub_140aaba10(void);
__regs_t sub_140aabb10(struct s_140aabb10_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
