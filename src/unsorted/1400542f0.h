#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400542f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400542f0_0) == 28, "");

struct s_1400542f0_0;

void sub_1400542f0(struct s_1400542f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
