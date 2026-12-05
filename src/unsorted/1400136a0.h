#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400136a0_0 {
    uint8_t _pad_0x0[1608];
    uint32_t f0x648_32;
    uint8_t _pad_0x64c[148];
    uint64_t f0x6e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400136a0_0) == 1768, "");

struct s_1400136a0_0;
struct s_144fb2170_1;

void sub_1400136a0(struct s_1400136a0_0 *a1, void *a2, struct s_144fb2170_1 *a3, void *a4);

#ifdef __cplusplus
}
#endif
