#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420ab3d0_16 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[44];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[28];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[20];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ab3d0_16) == 216, "");

struct s_1420ab3d0_16;

struct s_1420ab3d0_16 *sub_1420ab3d0(void);

#ifdef __cplusplus
}
#endif
