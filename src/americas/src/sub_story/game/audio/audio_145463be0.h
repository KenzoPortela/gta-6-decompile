#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145463be0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1373];
    uint8_t f0x56d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145463be0_0) == 1390, "");

struct s_145463be0_0;

void sub_145463be0(struct s_145463be0_0 *a1);

#ifdef __cplusplus
}
#endif
