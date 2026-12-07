#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140dd2ba0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd2ba0_0) == 60, "");

struct s_140dd2ba0_0;

struct s_140dd2ba0_0 *sub_140dd2ba0(struct s_140dd2ba0_0 *a1);

#ifdef __cplusplus
}
#endif
