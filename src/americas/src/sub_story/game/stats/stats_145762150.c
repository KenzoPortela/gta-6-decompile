#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145762150.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t sub_145762150(struct class_1466abff0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_1404e2c40(a1->f0x290_32);
    if (v1 == 0) {
        v2 = 1;
    } else {
        sub_14546c910(a1, 1);
        local_48 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, &local_38);
        v3 = v_shuffle32x4(v_fsub32x4(local_28, local_38), 0, 0, 1, 6, 3);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = a1->f0x2d4_32;
        *(uint128_t *)((void *)a1 + 672) = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(rsqrtps(v6), v3));
        v2 = 0;
    }
    return v2;
}
