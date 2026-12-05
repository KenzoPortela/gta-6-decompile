#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402196e0_0 s_1400552e0_1

struct s_1402196e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402196e0_32) == 24, "");

struct s_1400552e0_1;

__regs_t sub_1402196e0(struct s_1402196e0_0 *a1);

#ifdef __cplusplus
}
#endif
