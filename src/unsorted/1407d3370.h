#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407d3370_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3370_0) == 24, "");

struct s_1407d3370_0;
struct s_144ed9ac0_1;

void sub_1407d3370(struct s_1407d3370_0 *a1, struct s_144ed9ac0_1 *a2);

#ifdef __cplusplus
}
#endif
