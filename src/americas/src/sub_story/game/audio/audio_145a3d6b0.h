#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a3d6b0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a3d6b0_0) == 56, "");

struct s_145a3d6b0_0;

struct s_145a3d6b0_0 *sub_145a3d6b0(struct s_145a3d6b0_0 *a1);

#ifdef __cplusplus
}
#endif
