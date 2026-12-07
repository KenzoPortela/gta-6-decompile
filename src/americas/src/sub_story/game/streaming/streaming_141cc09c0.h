#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cc09c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[60];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc09c0_0) == 148, "");

struct s_141cc09c0_0;

struct s_141cc09c0_0 *sub_141cc09c0(struct s_141cc09c0_0 *a1);

#ifdef __cplusplus
}
#endif
