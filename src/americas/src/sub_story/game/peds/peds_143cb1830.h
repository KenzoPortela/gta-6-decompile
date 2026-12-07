#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143cb1830_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12616];
    uint8_t f0x3158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cb1830_0) == 12633, "");

struct s_143cb1830_0;

void sub_143cb1830(struct s_143cb1830_0 *a1);

#ifdef __cplusplus
}
#endif
