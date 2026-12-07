#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b07720_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[2];
    uint64_t f0x2c_64;
    uint16_t f0x34_16;
    uint8_t f0x36_8;
    uint8_t _pad_0x37[17];
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[34];
    uint32_t f0x70_32;
    uint8_t f0x74_8;
    uint8_t _pad_0x75[3];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint64_t f0x84_64;
    uint64_t f0x8c_64;
    uint16_t f0x94_16;
    uint8_t _pad_0x96[2];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b07720_0) == 156, "");

struct s_145b07720_0;

struct s_145b07720_0 *sub_145b07720(struct s_145b07720_0 *a1);

#ifdef __cplusplus
}
#endif
