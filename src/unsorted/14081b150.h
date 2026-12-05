#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14081b150_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint16_t f0x4c_16;
    uint8_t f0x4e_8;
    uint8_t _pad_0x4f[97];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[40];
    uint32_t f0xe0_32;
    uint16_t f0xe4_16;
    uint8_t _pad_0xe6[2];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint8_t f0xf4_8;
    uint32_t f0xf5_32;
    uint8_t f0xf9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081b150_0) == 250, "");

struct s_14081b150_0;

struct s_14081b150_0 *sub_14081b150(struct s_14081b150_0 *a1);

#ifdef __cplusplus
}
#endif
