#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cdac40_0 s_14002d460_32
#define s_144cdac40_32 s_1400c0460_35

struct s_144cdac40_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cdac40_1) == 72, "");

struct s_14002d460_32;
struct s_144cdac40_1;

void sub_144cdac40(struct s_144cdac40_0 *a1, struct s_144cdac40_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
