#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401a1b00_32 s_14006c4f0_35
#define s_1401a1b00_33 s_14006c4f0_35
#define s_1401a1b00_36 s_140003730_35

struct s_1401a1b00_34 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[14];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
    uint8_t _pad_0x82[14];
    uint64_t f0x90_64;
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1b00_34) == 154, "");
struct s_1401a1b00_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1b00_35) == 24, "");
#define s_1401a1b00_0 class_1465ae1d0

struct class_1465ae1d0;

void sub_1401a1b00(struct class_1465ae1d0 *a1);

#ifdef __cplusplus
}
#endif
