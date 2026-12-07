#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140436380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_140436380(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_140436380_32 *v2;
    uint64_t v6;
    struct s_140436380_33 *v7;
    uint128_t v8, v10, v11, v12, v13;
    struct s_140436380_35 *v9;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint32_u *)a1;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0;
    v7 = *(ptr_u *)(v6 + 56);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        local_38 = *(uint128_t *)(v6 + 112);
        sub_144dc3790(&local_38, &local_28);
        *(uint128_t *)(a1 + 16) = local_28;
    } else {
        v8 = *(uint128_t *)((void *)v7 + 128);
        v9 = *(ptr_u *)(v7->f0x8_64 + 32);
        v10 = v9->f0x54_32;
        v11 = v9->f0x58_32;
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v9->f0x50_32;
        *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)((void *)v7 + 112), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)((void *)v7 + 96), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)((void *)v7 + 80), v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v8))));
    }
    return;
}
