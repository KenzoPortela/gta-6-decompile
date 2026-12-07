#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aa0fc0_32 s_140001550_32
#define s_140aa0fc0_33 s_140060340_1
#define s_140aa0fc0_34 s_140003a10_33
#define s_140aa0fc0_35 s_14001a000_35
#define s_140aa0fc0_36 s_140003a10_33
#define s_140aa1290_0 s_14012f0c0_32

struct s_140aa0fc0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa0fc0_0) == 208, "");
struct s_140aa0fc0_1 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[12];
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[8];
    uint64_t f0x64_64;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[12];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint64_t f0xbc_64;
    uint64_t f0xc4_64;
    uint64_t f0xcc_64;
    uint64_t f0xd4_64;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[12];
    uint64_t f0xec_64;
    uint8_t _pad_0xf4[8];
    uint64_t f0xfc_64;
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[12];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa0fc0_1) == 332, "");
struct s_140aa12f0_0 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa12f0_0) == 40, "");

struct s_140aa0fc0_0;
struct s_140aa0fc0_1;
struct s_14012f0c0_32;
struct s_140aa12f0_0;

extern uint64_t g_14765a008;
extern uint8_t g_149188e98[];

void sub_140aa0f90(struct s_140aa0fc0_0 *a1);
void sub_140aa0fc0(struct s_140aa0fc0_0 *a1, struct s_140aa0fc0_1 *a2);
uint64_t sub_140aa1290(struct s_140aa1290_0 *a1);
int8_t sub_140aa12f0(struct s_140aa12f0_0 *a1);

#ifdef __cplusplus
}
#endif
