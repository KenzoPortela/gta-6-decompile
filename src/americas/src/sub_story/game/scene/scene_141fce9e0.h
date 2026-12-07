#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fce9e0_33 s_140b5db40_16

struct s_141fce9e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fce9e0_0) == 16, "");
struct s_141fce9e0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[16];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[16];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fce9e0_32) == 144, "");

struct s_141fce9e0_0;

void sub_141fce9e0(struct s_141fce9e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
