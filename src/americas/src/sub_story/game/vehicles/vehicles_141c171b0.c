#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c171b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

struct s_141c171b0_0 *sub_141c171b0(struct s_141c171b0_0 *a1, struct s_141c171b0_1 *a2)
{
    uint32_t v1, v6;
    void *v2, *v3, *v7, *v10, *v11;
    uint64_t v4, v5, v8, v9;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = v2;
        v4 = (uint64_t)v1 << 5;
        for (;;) {
            VCALL(v3, 0)(v3, 0);
            v3 = v3 + 32;
            v5 = v4 - 32;
            if (v4 == 32) break;
            v4 = v5;
        }
    }
    a1->f0x4_32 = 0;
    v6 = a2->f0x4_32;
    if (v6 == 0) {
        return a1;
    }
    if (a1->f0x0_32 < v6) {
        a1->f0x0_32 = v6;
    }
    v7 = (void *)a2 + 24;
    v8 = (uint64_t)v6 << 5;
    v9 = 0;
    do {
        v10 = v2 + v9;
        *(ptr_u *)v10 = (void *)&g_1465e8520;
        v11 = v7 + v9;
        *(uint128_u *)(v10 + 8) = *(uint128_u *)v11;
        *(uint64_u *)(v10 + 24) = *(uint64_u *)(v11 + 16);
        v9 = v9 + 32;
    } while (v8 != v9);
    a1->f0x4_32 = v6;
    return a1;
}
