#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14010e4d0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010e4d0_0) == 105, "");

struct s_14010e4d0_0;

int16_t sub_14010e4d0(struct s_14010e4d0_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
