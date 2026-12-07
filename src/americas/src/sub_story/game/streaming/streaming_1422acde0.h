#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422acde0_32 s_14018ce40_0

struct s_1422acde0_0 {
    uint8_t _pad_0x0[1024];
    uint64_t f0x400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422acde0_0) == 1032, "");

struct s_1422acde0_0;

uint64_t sub_1422acde0(struct s_1422acde0_0 *a1);

#ifdef __cplusplus
}
#endif
