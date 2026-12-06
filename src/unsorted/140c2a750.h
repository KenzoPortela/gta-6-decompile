#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c2a750_34 s_140336270_3
#define s_140c2a750_35 s_1405ffcf0_32

struct s_140c2a750_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2a750_0) == 32, "");
struct s_140c2a750_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[12];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[16];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2a750_1) == 152, "");
struct s_140c2a750_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[68];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2a750_32) == 172, "");
struct s_140c2a750_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[2];
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2a750_33) == 128, "");
struct s_140c2a750_36 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[128];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2a750_36) == 352, "");

struct s_140c2a750_0;
struct s_140c2a750_1;

uint64_t sub_140c2a750(struct s_140c2a750_0 *a1, struct s_140c2a750_1 *a2);

#ifdef __cplusplus
}
#endif
