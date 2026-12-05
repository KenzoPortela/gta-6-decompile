#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140880870_33 s_1405f74a0_32
#define s_140880870_1 s_1405f85e0_1

struct s_140880870_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[1];
    uint8_t f0x4b_8;
    uint8_t _pad_0x4c[68];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[36];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140880870_0) == 192, "");
struct s_140880870_32 {
    uint8_t _pad_0x0[197904];
    uint8_t f0x30510_8;
    uint8_t _pad_0x30511[21631];
    uint64_t f0x35990_64;
    uint8_t _pad_0x35998[16];
    uint16_t f0x359a8_16;
    uint8_t _pad_0x359aa[322];
    uint32_t f0x35aec_32;
    uint64_t f0x35af0_64;
    uint8_t _pad_0x35af8[286];
    uint8_t f0x35c16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140880870_32) == 220183, "");
struct s_140880870_34 {
    uint8_t _pad_0x0[29];
    uint8_t f0x1d_8;
    uint64_t f0x1e_64;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t _pad_0x33[15];
    uint8_t f0x42_8;
    uint8_t f0x43_8;
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[68];
    uint32_t f0xa8_32;
    uint8_t f0xac_8;
    uint8_t _pad_0xad[3];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140880870_34) == 180, "");

struct s_140880870_0;
struct s_1405f85e0_1;

void sub_140880870(struct s_140880870_0 *a1, struct s_140880870_1 *a2);

#ifdef __cplusplus
}
#endif
