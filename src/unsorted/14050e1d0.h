#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14050e1d0_32 s_140040480_32
#define s_14050e1d0_33 s_1400ca9a0_35
#define s_14050e1d0_34 s_140068c00_35
#define s_14050e1d0_35 s_140052c00_37
#define s_14050e1d0_36 s_1400668b0_32
#define s_14050e1d0_37 s_140060340_1

struct s_14050e1d0_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[16];
    uint64_t f0x2c_64;
    uint16_t f0x34_16;
    uint8_t f0x36_8;
    uint8_t _pad_0x37[1];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050e1d0_0) == 88, "");

struct s_14050e1d0_0;

struct s_14050e1d0_0 *sub_14050e1d0(struct s_14050e1d0_0 *a1);

#ifdef __cplusplus
}
#endif
