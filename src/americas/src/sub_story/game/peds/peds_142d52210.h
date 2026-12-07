#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142d52210_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d52210_0) == 65, "");

struct s_142d52210_0;

struct s_142d52210_0 *sub_142d52210(struct s_142d52210_0 *a1);

#ifdef __cplusplus
}
#endif
