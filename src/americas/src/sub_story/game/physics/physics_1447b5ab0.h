#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1447b5ab0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[2];
    uint16_t f0x72_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447b5ab0_0) == 116, "");

struct s_1447b5ab0_0;

void sub_1447b5ab0(struct s_1447b5ab0_0 *a1);

#ifdef __cplusplus
}
#endif
