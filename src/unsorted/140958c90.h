#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140958c90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[76];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t f0x78_8;
    uint8_t _pad_0x79[1];
    uint8_t f0x7a_8;
    uint8_t f0x7b_8;
    uint8_t _pad_0x7c[1];
    uint8_t f0x7d_8;
    uint8_t f0x7e_8;
    uint8_t f0x7f_8;
    uint8_t f0x80_8;
    uint8_t _pad_0x81[7];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[64];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    uint8_t _pad_0xd4[4];
    uint8_t f0xd8_8;
    uint16_t f0xd9_16;
    uint8_t f0xdb_8;
    uint8_t f0xdc_8;
    uint8_t f0xdd_8;
    uint8_t f0xde_8;
    uint8_t _pad_0xdf[1];
    uint8_t f0xe0_8;
    uint8_t f0xe1_8;
    uint8_t _pad_0xe2[94];
    uint32_t f0x140_32;
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    uint64_t f0x150_64;
    uint32_t f0x158_32;
    union { uint32_t f0x15c_32; float f0x15c_f32; };
    union { uint32_t f0x160_32; float f0x160_f32; };
    uint8_t f0x164_8;
    uint8_t f0x165_8;
    uint8_t _pad_0x166[2];
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint32_t f0x178_32;
    uint8_t f0x17c_8;
    uint8_t _pad_0x17d[3];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958c90_0) == 388, "");

struct s_140958c90_0;

extern uint32_t g_149e497e0;

uint128_t sub_140958c90(struct s_140958c90_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
