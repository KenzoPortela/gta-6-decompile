#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140880ea0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[2];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint64_t f0x6c_64;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140880ea0_0) == 136, "");

struct s_140880ea0_0;

void sub_140880e90(struct s_140880ea0_0 *a1);
int32_t sub_140880ea0(struct s_140880ea0_0 *a1);

#ifdef __cplusplus
}
#endif
