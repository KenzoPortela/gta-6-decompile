#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c41080_1 s_140014c20_0
#define s_140c41080_33 s_140007340_32

#define FD_SLOTS_class_146679250 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146679250_vtbl { FD_SLOTS_class_146679250 } __attribute__((packed));
_Static_assert(sizeof(struct class_146679250_vtbl) == 48, "");
#define FD_FIELDS_class_146679250 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[24]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7]; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64; \
    uint64_t f0x58_64; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4]; \
    uint64_t f0x68_64; \
    uint64_t f0x70_64; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[4]; \
    uint64_t f0x80_64; \
    uint64_t f0x88_64; \
    uint32_t f0x90_32; \
    uint8_t _pad_0x94[4]; \
    uint64_t f0x98_64; \
    uint64_t f0xa0_64; \
    uint32_t f0xa8_32; \
    uint8_t _pad_0xac[4]; \
    uint64_t f0xb0_64; \
    uint64_t f0xb8_64; \
    uint32_t f0xc0_32; \
    uint8_t _pad_0xc4[4]; \
    uint64_t f0xc8_64; \
    uint64_t f0xd0_64; \
    uint32_t f0xd8_32; \
    uint8_t _pad_0xdc[4]; \
    uint64_t f0xe0_64; \
    uint64_t f0xe8_64; \
    uint32_t f0xf0_32; \
    uint8_t _pad_0xf4[4]; \
    uint64_t f0xf8_64; \
    uint64_t f0x100_64; \
    uint32_t f0x108_32; \
    uint8_t _pad_0x10c[4]; \
    uint64_t f0x110_64; \
    uint64_t f0x118_64; \
    uint32_t f0x120_32; \
    uint8_t _pad_0x124[4]; \
    uint64_t f0x128_64; \
    uint64_t f0x130_64; \
    uint32_t f0x138_32; \
    uint8_t _pad_0x13c[4]; \
    uint64_t f0x140_64; \
    uint64_t f0x148_64; \
    uint32_t f0x150_32; \
    uint8_t _pad_0x154[4]; \
    uint64_t f0x158_64; \
    uint64_t f0x160_64; \
    uint32_t f0x168_32; \
    uint8_t _pad_0x16c[4]; \
    uint64_t f0x170_64; \
    uint64_t f0x178_64; \
    uint32_t f0x180_32; \
    uint8_t _pad_0x184[4]; \
    uint64_t f0x188_64; \
    uint64_t f0x190_64; \
    uint32_t f0x198_32; \
    uint8_t _pad_0x19c[4]; \
    uint64_t f0x1a0_64; \
    uint64_t f0x1a8_64; \
    uint32_t f0x1b0_32; \
    uint8_t _pad_0x1b4[4]; \
    uint64_t f0x1b8_64; \
    uint64_t f0x1c0_64; \
    uint32_t f0x1c8_32; \
    uint8_t _pad_0x1cc[4]; \
    uint64_t f0x1d0_64; \
    uint64_t f0x1d8_64; \
    uint32_t f0x1e0_32; \
    uint8_t _pad_0x1e4[4]; \
    uint64_t f0x1e8_64; \
    uint64_t f0x1f0_64; \
    uint32_t f0x1f8_32; \
    uint8_t _pad_0x1fc[4]; \
    uint64_t f0x200_64; \
    uint64_t f0x208_64; \
    uint32_t f0x210_32; \
    uint8_t _pad_0x214[4]; \
    uint64_t f0x218_64; \
    uint64_t f0x220_64; \
    uint32_t f0x228_32; \
    uint8_t _pad_0x22c[4]; \
    uint64_t f0x230_64; \
    uint64_t f0x238_64; \
    uint32_t f0x240_32; \
    uint8_t _pad_0x244[4]; \
    uint64_t f0x248_64; \
    uint64_t f0x250_64; \
    uint32_t f0x258_32; \
    uint8_t _pad_0x25c[4]; \
    uint64_t f0x260_64; \
    uint64_t f0x268_64; \
    uint32_t f0x270_32; \
    uint8_t _pad_0x274[4]; \
    uint64_t f0x278_64; \
    uint64_t f0x280_64; \
    uint32_t f0x288_32; \
    uint8_t _pad_0x28c[4]; \
    uint64_t f0x290_64; \
    uint64_t f0x298_64; \
    uint32_t f0x2a0_32; \
    uint8_t _pad_0x2a4[4];
struct class_146679250 { union { struct class_146679250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146679250 
#ifdef __cplusplus
struct class_146679250 * deleting_dtor(uint32_t a2); void vf2(struct s_140014c20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146679250) == 680, "");
struct s_140c41080_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c41080_32) == 48, "");

struct class_146679250;
struct s_140014c20_0;


#ifdef __cplusplus
}
#endif
