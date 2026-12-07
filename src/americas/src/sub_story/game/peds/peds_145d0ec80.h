#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145d0ec80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[23980];
    uint32_t f0x5dbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d0ec80_0) == 24000, "");

struct s_145d0ec80_0;

void sub_145d0ec80(struct s_145d0ec80_0 *a1);

#ifdef __cplusplus
}
#endif
