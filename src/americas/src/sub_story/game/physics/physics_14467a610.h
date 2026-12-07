#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14467a610_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14467a610_0) == 24, "");

struct s_14467a610_0;

extern uint32_t g_149e44cb8;

void sub_14467a610(struct s_14467a610_0 *a1);

#ifdef __cplusplus
}
#endif
