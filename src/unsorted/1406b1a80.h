#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406b1a80_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1a80_0) == 68, "");

struct s_1406b1a80_0;

void sub_1406b1a80(struct s_1406b1a80_0 *a1);

#ifdef __cplusplus
}
#endif
