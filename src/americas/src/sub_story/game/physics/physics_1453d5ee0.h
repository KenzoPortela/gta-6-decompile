#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453d5ee0_0 s_1407d3370_0
#define s_1453d5ee0_32 s_144ed9ac0_1
#define s_1453d5ee0_34 s_144ed9ac0_1
#define s_1453d5ee0_35 s_1453d5ee0_33

struct s_1453d5ee0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d5ee0_33) == 40, "");

struct s_1407d3370_0;

void sub_1453d5ee0(struct s_1453d5ee0_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
