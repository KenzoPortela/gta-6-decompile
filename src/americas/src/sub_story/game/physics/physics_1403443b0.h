#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403443b0_32 s_14001b020_1
#define s_1403443b0_33 s_14001b020_1

struct s_1403443b0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403443b0_0) == 16, "");

struct s_1403443b0_0;

void sub_1403443b0(struct s_1403443b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
