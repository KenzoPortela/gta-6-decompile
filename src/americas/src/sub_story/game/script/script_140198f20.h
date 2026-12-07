#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140198f20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140198f20_0) == 34, "");

struct s_140198f20_0;

void sub_140198f20(struct s_140198f20_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
