#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a8c0a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[16];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a8c0a0_0) == 112, "");

struct s_145a8c0a0_0;

struct s_145a8c0a0_0 *sub_145a8c0a0(struct s_145a8c0a0_0 *a1);

#ifdef __cplusplus
}
#endif
