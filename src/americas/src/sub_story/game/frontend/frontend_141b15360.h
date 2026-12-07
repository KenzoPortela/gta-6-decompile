#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b15360_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b15360_0) == 52, "");

struct s_141b15360_0;

void sub_141b15360(struct s_141b15360_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
