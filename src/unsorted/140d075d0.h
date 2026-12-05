#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d075d0_34 s_14000b810_32

struct s_140d075d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[440];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d075d0_0) == 584, "");
struct s_140d075d0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d075d0_1) == 24, "");
struct s_140d075d0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[15];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d075d0_32) == 136, "");
struct s_140d075d0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d075d0_33) == 72, "");
#define s_140d075d0_35 class_146568df0

struct s_140d075d0_0;
struct s_140d075d0_1;

void sub_140d075d0(struct s_140d075d0_0 *a1, struct s_140d075d0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
