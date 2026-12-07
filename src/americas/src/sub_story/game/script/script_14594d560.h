#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14594d560_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[80];
    uint64_t f0x9c_64;
    uint64_t f0xa4_64;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint16_t f0xdc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14594d560_0) == 222, "");

struct s_14594d560_0;

struct s_14594d560_0 *sub_14594d560(struct s_14594d560_0 *a1);

#ifdef __cplusplus
}
#endif
