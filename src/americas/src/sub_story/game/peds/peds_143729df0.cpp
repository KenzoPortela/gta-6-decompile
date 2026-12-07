#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143729df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_143729d60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"

int8_t class_1464f1ad0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143729df0_32 *v1;
    struct s_144f02e30_0 *v2;
    struct s_143729df0_33 *v3;
    struct s_1404856a0_0 *v4;
    uint64_t v5, v6;
    uint128_t v7, v8, v9, v11, v12, v13, v15;
    float v10, v14;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_143729df0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_143729df0_33 *)sub_144f02e30(v2, 1);
        if (v3 != NULL) {
            v4 = (struct s_1404856a0_0 *)v3->f0x1250_64;
            v5 = sub_145264da0(((char *)((void *)v3)) + 32, v1);
            v6 = ((uint64_t)(sub_1404856a0(v4, (uint32_t)v5)));
            v7 = *(uint128_t *)v6;
            local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_48, &local_38);
            v8 = v_fsub32x4(v7, local_38);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = this->f0x14_f32;
            v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = (uint128_t)as_u32(v10 * v10);
            if ((v_fcmp_ugt32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v14 = this->f0x18_f32;
                v15 = (uint128_t)as_u32(v14 * v14);
                return (v_fcmp_ugt32x4(v12, v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
        }
    }
    return 0;
}
