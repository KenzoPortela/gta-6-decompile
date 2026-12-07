#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145974420_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint32_t f0x1b_32;
    uint8_t f0x1f_8;
    uint8_t _pad_0x20[80];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145974420_0) == 116, "");

struct s_145974420_0;

void sub_145974420(struct s_145974420_0 *a1);

#ifdef __cplusplus
}
#endif
