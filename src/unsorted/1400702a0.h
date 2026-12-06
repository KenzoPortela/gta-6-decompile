#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465291a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
#define FD_SLOTS_class_14650f3a0 FD_SLOTS_class_1465291a0
struct class_14650f3a0_vtbl { FD_SLOTS_class_14650f3a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650f3a0_vtbl) == 32, "");
#define FD_FIELDS_class_1465291a0
#define FD_FIELDS_class_14650f3a0 FD_FIELDS_class_1465291a0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[8]; \
    uint32_t f0x3c_32; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64; \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32; \
    uint64_t f0x60_64;  \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64;  \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint64_t f0x80_64;  \
    uint32_t f0x88_32; \
    uint32_t f0x8c_32; \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint64_t f0x98_64;  \
    uint32_t f0xa0_32; \
    uint32_t f0xa4_32; \
    uint64_t f0xa8_64;  \
    uint8_t _pad_0xb0[16]; \
    uint32_t f0xc0_32; \
    uint32_t f0xc4_32; \
    uint64_t f0xc8_64;  \
    uint32_t f0xd0_32; \
    uint32_t f0xd4_32; \
    uint64_t f0xd8_64;  \
    uint32_t f0xe0_32; \
    uint32_t f0xe4_32; \
    uint64_t f0xe8_64;  \
    uint32_t f0xf0_32; \
    uint32_t f0xf4_32; \
    uint64_t f0xf8_64;  \
    uint32_t f0x100_32; \
    uint32_t f0x104_32; \
    uint64_t f0x108_64;  \
    uint32_t f0x110_32; \
    uint32_t f0x114_32; \
    uint64_t f0x118_64;  \
    uint32_t f0x120_32; \
    uint32_t f0x124_32; \
    uint64_t f0x128_64;  \
    uint32_t f0x130_32; \
    uint32_t f0x134_32; \
    uint64_t f0x138_64;  \
    uint32_t f0x140_32; \
    uint32_t f0x144_32; \
    uint64_t f0x148_64;  \
    uint32_t f0x150_32; \
    uint32_t f0x154_32; \
    uint64_t f0x158_64;  \
    uint32_t f0x160_32; \
    uint32_t f0x164_32; \
    uint64_t f0x168_64;  \
    uint32_t f0x170_32; \
    uint32_t f0x174_32; \
    uint64_t f0x178_64;  \
    uint32_t f0x180_32; \
    uint32_t f0x184_32; \
    uint64_t f0x188_64;  \
    uint32_t f0x190_32; \
    uint32_t f0x194_32; \
    uint64_t f0x198_64;  \
    uint32_t f0x1a0_32; \
    uint32_t f0x1a4_32; \
    uint64_t f0x1a8_64;  \
    uint32_t f0x1b0_32; \
    uint32_t f0x1b4_32; \
    uint64_t f0x1b8_64;  \
    uint32_t f0x1c0_32; \
    uint32_t f0x1c4_32; \
    uint64_t f0x1c8_64;  \
    uint32_t f0x1d0_32; \
    uint32_t f0x1d4_32; \
    uint64_t f0x1d8_64;  \
    uint32_t f0x1e0_32; \
    uint32_t f0x1e4_32; \
    uint64_t f0x1e8_64;  \
    uint32_t f0x1f0_32; \
    uint32_t f0x1f4_32; \
    uint64_t f0x1f8_64;  \
    uint32_t f0x200_32; \
    uint32_t f0x204_32; \
    uint64_t f0x208_64;  \
    uint8_t _pad_0x210[16]; \
    uint32_t f0x220_32;
struct class_14650f3a0 { union { struct class_14650f3a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650f3a0 
#ifdef __cplusplus
struct class_14650f3a0 * ctor(); struct class_14650f3a0 * vf0(uint32_t a2); uint64_t vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650f3a0) == 548, "");

#define s_140070790_0 class_14650f3a0
struct class_14650f3a0;

void sub_1400702a0(void *a1, void *a2, void *a3);
void sub_1400702b0(struct s_140070790_0 *a1);
void sub_1400702c0(void *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
