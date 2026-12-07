#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403344a0_0 s_140233fd0_0

struct s_1403341f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[13];
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[10];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403341f0_32) == 48, "");
struct s_1403341f0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[240];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[172];
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[10];
    uint16_t f0x1da_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403341f0_33) == 476, "");

struct class_14667ad00;
struct s_140233fd0_0;

void sub_1403344a0(struct s_1403344a0_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
