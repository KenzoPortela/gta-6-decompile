#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145757030_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[300];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145757030_32) == 312, "");

void sub_145757030(uint32_t a1);

#ifdef __cplusplus
}
#endif
