#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14143f0e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f0e0_0) == 21, "");

struct s_14143f0e0_0;

struct s_14143f0e0_0 *sub_14143f0e0(struct s_14143f0e0_0 *a1);

#ifdef __cplusplus
}
#endif
