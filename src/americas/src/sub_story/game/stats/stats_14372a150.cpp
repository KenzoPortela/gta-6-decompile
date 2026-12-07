#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14372a150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/stats/stats_14372a100.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t class_1464f19b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372a150_32 *v1;
    struct s_144f02e30_0 *v2;
    struct s_14372a150_33 *v3;
    uint64_t v4, v5;
    uint128_t v6, v7, v9, v10, v11, v13;
    float v8, v12;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14372a150_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14372a150_33 *)sub_144f02e30(v2, 1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)(sub_144f3a220(v3->f0xe80_32)));
    if (v4 != 0) {
        v5 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
        if (v5 != 0) {
            local_48 = *(uint128_t *)(v4 + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(v5 + 112);
            sub_144dc3790(&local_58, &local_38);
            v6 = v_fsub32x4(local_38, local_28);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = this->f0x14_f32;
            v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = (uint128_t)as_u32(v8 * v8);
            if ((v_fcmp_ugt32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v12 = this->f0x18_f32;
                v13 = (uint128_t)as_u32(v12 * v12);
                return ((uint64_t)&local_28 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v10, v_shuffle32x4(v13, v13, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
            }
        }
    }
    return 0;
}
