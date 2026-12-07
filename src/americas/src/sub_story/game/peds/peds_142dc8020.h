#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142dc8020_0 {
    uint8_t _pad_0x0[6440];
    uint32_t f0x1928_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc8020_0) == 6444, "");

struct s_142dc8020_0;

void sub_142dc8020(struct s_142dc8020_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
