#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140349590_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1800];
    uint64_t f0x710_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140349590_0) == 1816, "");

struct s_140349590_0;

void sub_140349590(struct s_140349590_0 *a1);

#ifdef __cplusplus
}
#endif
