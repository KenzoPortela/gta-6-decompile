#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14101e4e0_0 {
    uint8_t _pad_0x0[1664];
    uint64_t f0x680_64;
    uint8_t _pad_0x688[224];
    uint16_t f0x768_16;
    uint8_t _pad_0x76a[6];
    uint64_t f0x770_64;
    uint32_t f0x778_32;
    uint32_t f0x77c_32;
    uint64_t f0x780_64;
    uint8_t _pad_0x788[28];
    uint64_t f0x7a4_64;
    uint8_t _pad_0x7ac[92];
    uint64_t f0x808_64;
    uint8_t _pad_0x810[144];
    uint64_t f0x8a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101e4e0_0) == 2216, "");

struct s_14101e4e0_0;

uint64_t sub_14101e4e0(struct s_14101e4e0_0 *a1);

#ifdef __cplusplus
}
#endif
