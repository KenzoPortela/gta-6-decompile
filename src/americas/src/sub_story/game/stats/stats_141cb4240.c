#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cb4240.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141144b90.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void sub_141cb4240(struct s_141cb4240_0 *a1, void *a2)
{
    struct s_141cb4240_32 *v1;
    v256_t v2, v3;
    uint8_t local_48[64];

    v1 = (struct s_141cb4240_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(v256_u *)a2;
    *(v256_u *)&local_48[32] = *(v256_u *)(a2 + 32);
    *(v256_u *)local_48 = v2;
    if (a1->f0x4b_8 == 1 && v1->f0x60_64 != 0) {
        sub_141cb42c0(a1, local_48);
        v1 = (struct s_141cb4240_32 *)a1->f0x60_64;
    }
    v3 = *(v256_u *)local_48;
    *(v256_u *)((void *)v1 + 64) = *(v256_u *)&local_48[32];
    *(v256_u *)((void *)v1 + 32) = v3;
    return;
}

void sub_141cb42b0(struct s_141cb42b0_0 *a1, uint64_t a2)
{
    if (a1 != NULL) {
        a1->f0x60_64 = a2;
    }
    return;
}

void sub_141cb42c0(struct s_141cb42c0_0 *a1, struct s_141cb42c0_1 *a2)
{
    uint64_t v1, v9;
    v256_t v2, v10;
    void *v3, *v7, *v8;
    uint128_t v4, v5, v6, v11, v12;

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    if (a1->f0x4b_8 != 1) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x60_64 + 96);
    if (v1 == 0) {
        return;
    }
    v2 = *(v256_u *)(v1 + 64);
    v3 = (void *)a2 + 16;
    *(v256_u *)v3 = *(v256_u *)(v1 + 80);
    *(v256_u *)a2 = v2;
    v4 = *(uint128_t *)(v1 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v7 = (void *)a2 + 48;
    *(uint128_t *)v7 = v6;
    if (a1->f0x4c_8 != 1) {
        return;
    }
    if (sub_145073c10() != 0) {
        v8 = *(ptr_u *)(sub_145073c10() + 2320);
        if (v8 != NULL) {
            if (v1 == VCALL(v8, 4)(v8, v6)) {
                v9 = sub_141144c00(v8 + 408);
                v10 = *(v256_u *)(v9 + 16);
                *(v256_u *)v3 = *(v256_u *)(v9 + 32);
                *(v256_u *)a2 = v10;
                v11 = *(uint128_t *)(v9 + 64);
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)v7 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
            }
        }
    }
    return;
}
