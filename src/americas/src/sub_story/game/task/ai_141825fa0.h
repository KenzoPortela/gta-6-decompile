#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141825fa0_0 {
    uint8_t f0x0_8;
    uint32_t f0x1_32;
    uint16_t f0x5_16;
    uint8_t f0x7_8;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141825fa0_0) == 20, "");

struct s_141825fa0_0;

struct s_141825fa0_0 *sub_141825fa0(struct s_141825fa0_0 *a1);

#ifdef __cplusplus
}
#endif
