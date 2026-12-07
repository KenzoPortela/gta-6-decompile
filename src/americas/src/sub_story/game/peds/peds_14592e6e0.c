#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14592e6e0.h"
#include "americas/src/sub_story/game/peds/peds_141c3d480.h"

void sub_14592e6e0(struct s_14592e6e0_0 *a1, struct s_14592e6e0_1 *a2)
{
    struct s_14592e6e0_32 *v1, *v2;
    uint32_t v3, v4;
    v256_t v5, v6, v7;

    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a2;
    v1 = (struct s_14592e6e0_32 *)a2->f0x10_64;
    v2 = (struct s_14592e6e0_32 *)a1->f0x20_64;
    if (v2 != v1) {
        if (v1 != NULL) {
            v3 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v2 = (struct s_14592e6e0_32 *)a1->f0x20_64;
        }
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x20_64 = (uint64_t)v1;
    }
    *(v256_u *)((void *)a1 + 40) = *(v256_u *)((void *)a2 + 24);
    a1->f0x48_64 = a2->f0x38_64;
    a1->f0x50_64 = a2->f0x40_64;
    a1->f0x58_64 = a2->f0x48_64;
    a1->f0x60_64 = a2->f0x50_64;
    v5 = *(v256_u *)((void *)a2 + 88);
    v6 = *(v256_u *)((void *)a2 + 120);
    v7 = *(v256_u *)((void *)a2 + 180);
    *(v256_u *)((void *)a1 + 168) = *(v256_u *)((void *)a2 + 152);
    *(v256_u *)((void *)a1 + 104) = v5;
    *(v256_u *)((void *)a1 + 136) = v6;
    *(v256_u *)((void *)a1 + 196) = v7;
    a1->f0xe4_32 = a2->f0xd4_32;
    return;
}
