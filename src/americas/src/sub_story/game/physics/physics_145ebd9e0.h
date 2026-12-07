#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ebd9e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[515];
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ebd9e0_0) == 568, "");

struct s_145ebd9e0_0;

void sub_145ebd9e0(struct s_145ebd9e0_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
