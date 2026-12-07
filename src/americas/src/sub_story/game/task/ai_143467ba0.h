#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143467ba0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1352];
    uint8_t f0x560_8;
    uint8_t f0x561_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143467ba0_0) == 1378, "");

struct s_143467ba0_0;

void sub_143467ba0(struct s_143467ba0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
