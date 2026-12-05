#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ef8c70_32 s_140073030_34
#define s_140ef8e80_0 s_140613120_0
#define s_140ef8e80_32 s_140085e10_32
#define s_140ef8f90_0 s_1400682f0_33

struct s_140ef8970_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[14];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[14];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8970_0) == 74, "");
struct s_140ef8c70_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[48];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[96];
    uint8_t f0x118_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8c70_0) == 281, "");
struct s_140ef8c70_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8c70_33) == 88, "");
struct s_140ef8c70_34 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8c70_34) == 196, "");
struct s_140ef8c70_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8c70_35) == 16, "");
struct s_140ef8e80_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8e80_33) == 44, "");
#define s_140ef8f90_32 class_146628a10

struct s_140ef8970_0;
struct s_140ef8c70_0;
struct s_140613120_0;
struct s_1400682f0_33;

extern uint64_t g_1477b15c0;
extern uint8_t g_1477b15c8;
extern uint64_t g_1477b15d0;
extern uint16_t g_1477b15d8;
extern uint16_t g_1477b15e0;

void sub_140ef8970(struct s_140ef8970_0 *a1);
void sub_140ef8c70(struct s_140ef8c70_0 *a1);
void *sub_140ef8e20(void *a1, uint16_t a2, uint32_t a3);
void sub_140ef8e80(struct s_140ef8e80_0 *a1);
void sub_140ef8f90(struct s_140ef8f90_0 *a1);

#ifdef __cplusplus
}
#endif
