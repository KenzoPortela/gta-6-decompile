#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14440b990.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_14440b8f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146610430::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_144e6ea00(a2, 0)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, &local_28);
        v3 = *(uint128_t *)(((char *)((void *)this)) + 16);
        v4 = v_fsub32x4(v3, local_28);
        v5 = v_fmul32x4(v3, v3);
        v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v2 = ((uint64_t)&local_28 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    }
    return v2;
}
