#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b11a80_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b11a80_0) == 60, "");

struct s_145b11a80_0;

void sub_145b11a80(struct s_145b11a80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
