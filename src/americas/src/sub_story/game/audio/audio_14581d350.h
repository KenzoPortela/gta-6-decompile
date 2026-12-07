#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14581d350_0 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint32_t f0x22_32;
    uint8_t f0x26_8;
    uint8_t _pad_0x27[1];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[19];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[83];
    uint16_t f0x90_16;
    uint8_t _pad_0x92[126];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[44];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[4];
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[2];
    uint64_t f0x14c_64;
    uint32_t f0x154_32;
    uint8_t _pad_0x158[28];
    uint32_t f0x174_32;
    uint8_t _pad_0x178[28];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14581d350_0) == 408, "");

struct s_14581d350_0;

struct s_14581d350_0 *sub_14581d350(struct s_14581d350_0 *a1);

#ifdef __cplusplus
}
#endif
