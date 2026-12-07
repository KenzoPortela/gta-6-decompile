#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141995160_32 s_1400016d0_33
#define s_141995160_34 s_140005a50_0
#define s_141995160_36 s_140007de0_32
#define s_141995160_37 s_1400019e0_34

struct s_141995160_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[60];
    uint32_t f0x64_32;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[16];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141995160_0) == 128, "");
struct s_141995160_33 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141995160_33) == 189, "");
struct s_141995160_35 {
    uint8_t _pad_0x0[1584];
    uint32_t f0x630_32;
    uint32_t f0x634_32;
    uint32_t f0x638_32;
    uint8_t _pad_0x63c[748];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141995160_35) == 2352, "");
struct s_1419957b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[84];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419957b0_0) == 160, "");

struct s_141995160_0;
struct s_1419957b0_0;

void sub_141995160(struct s_141995160_0 *a1);
void sub_1419957b0(struct s_1419957b0_0 *a1);

#ifdef __cplusplus
}
#endif
