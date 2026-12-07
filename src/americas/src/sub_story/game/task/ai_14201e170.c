#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201e170.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"

int8_t sub_14201e170(struct s_14201e170_0 *a1, struct s_14201e170_1 *a2)
{
    uint128_t v1, v2, v3, v4;
    void *v5;
    uint32_t v6;
    struct s_1404a2380_0 *v7;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_48, &local_38);
    v1 = v_fsub32x4(local_38, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = (void *)a2 + 32;
    if ((v_fcmp_uge32x4(*(uint128_t *)v5, v4) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    if (a1->f0x30_8 != 4) {
        return 1;
    }
    v6 = a1->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v6) != 0) {
        return 1;
    }
    if (a2->f0x30_8 == 0) {
        if ((uint8_t)sub_144e3f9a0(v6) != 0) {
            return 1;
        }
    }
    v7 = (struct s_1404a2380_0 *)sub_140e308e0(a2->f0x10_32);
    if (v7 != NULL) {
        if ((uint8_t)sub_1404a2380(v7, *(uint64_u *)(a1->f0x20_64 + 96), 0) != 0) {
            a2->f0x18_64 = (uint64_t)a1;
            *(uint128_t *)v5 = v4;
        }
    }
    return 1;
}
