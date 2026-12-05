#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14053f630_0 {
    uint8_t _pad_0x0[512];
    uint32_t f0x200_32;
    uint32_t f0x204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053f630_0) == 520, "");

struct s_14053f630_0;

void sub_14053f630(struct s_14053f630_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
