#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573d8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_14573d8c0(struct s_14573d8c0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v5;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)a1 + ((uint64_t)v1 << 4) + 8;
    if (v2 != (uint64_t)a2) {
        v3 = (void *)a1 + 8;
        v4 = v3 + (((uint64_t)a2 - (uint64_t)v3) & 0xffffffff0);
        v5 = v2 - (uint64_t)v4 - 16;
        *(uint128_u *)v2 = *(uint128_u *)(v3 + ((uint64_t)(v1 - 1) << 4));
        memmove(v2 - v5, v4, v5);
        a1->f0x4_32 = a1->f0x4_32 + 1;
        *(uint128_u *)v4 = *(uint128_u *)a3;
    } else {
        a1->f0x4_32 = v1 + 1;
        *(uint128_u *)v2 = *(uint128_u *)a3;
    }
    return;
}
