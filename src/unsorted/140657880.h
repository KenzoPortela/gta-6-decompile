#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140657880_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657880_0) == 137, "");

struct s_140657880_0;

void sub_140657880(struct s_140657880_0 *a1);

#ifdef __cplusplus
}
#endif
