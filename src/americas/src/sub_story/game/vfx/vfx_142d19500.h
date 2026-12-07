#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142d19500_2 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d19500_2) == 52, "");
struct s_142d19500_32 {
    uint8_t _pad_0x0[172144];
    uint64_t f0x2a070_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d19500_32) == 172152, "");
struct s_142d19500_33 {
    uint8_t _pad_0x0[13604];
    uint32_t f0x3524_32;
    uint8_t _pad_0x3528[8];
    uint64_t f0x3530_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d19500_33) == 13624, "");
struct s_142d19500_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[32];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d19500_34) == 56, "");

struct s_142d19500_2;

uint64_t class_146376ea0__vf2(uint64_t a1, void *a2, struct s_142d19500_2 *a3);

#ifdef __cplusplus
}
#endif
