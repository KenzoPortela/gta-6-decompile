#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cf8fd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf8fd0_0) == 21, "");

struct s_141cf8fd0_0;

struct s_141cf8fd0_0 *sub_141cf8fd0(struct s_141cf8fd0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
