#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143be3560_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[331];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143be3560_0) == 352, "");

struct s_143be3560_0;

void sub_143be3560(struct s_143be3560_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
