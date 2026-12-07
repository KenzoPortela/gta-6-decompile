#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab5ea0.h"

struct s_145ab5ea0_0 *sub_145ab5ea0(struct s_145ab5ea0_0 *a1, struct s_145ab5ea0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;

    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_8 = a2->f0x14_8;
    a1->f0x15_8 = a2->f0x15_8 & 0x7f;
    a1->f0x16_8 = a2->f0x16_8;
    v1 = a2->f0x17_8;
    a1->f0x17_16 = (v1 << 8) | v1;
    v2 = a2->f0x18_8;
    a1->f0x19_16 = (v2 << 8) | v2;
    v3 = a2->f0x19_8;
    a1->f0x1b_16 = (v3 << 8) | v3;
    v4 = a2->f0x1a_8;
    a1->f0x1d_16 = (v4 << 8) | v4;
    v5 = a2->f0x1b_8;
    a1->f0x1f_16 = (v5 << 8) | v5;
    v6 = a2->f0x1c_8;
    a1->f0x21_16 = (v6 << 8) | v6;
    v7 = a2->f0x1d_8;
    a1->f0x23_16 = (v7 << 8) | v7;
    v8 = a2->f0x1e_8;
    a1->f0x25_16 = (v8 << 8) | v8;
    a1->f0x27_8 = a2->f0x1f_8 & 0x7f;
    return a1;
}
