#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14000dc50_0 {
    uint8_t _pad_0x0[5656];
    uint8_t f0x1618_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000dc50_0) == 5657, "");

struct s_14000dc50_0;

void sub_14000dc50(struct s_14000dc50_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
