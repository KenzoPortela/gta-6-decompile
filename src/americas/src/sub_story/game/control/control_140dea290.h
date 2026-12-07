#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140dea290_0 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dea290_0) == 136, "");

struct s_140dea290_0;

void sub_140dea290(struct s_140dea290_0 *a1);

#ifdef __cplusplus
}
#endif
