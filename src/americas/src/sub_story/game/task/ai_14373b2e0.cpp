#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373b2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_142cecb90.h"
#include "americas/src/sub_story/game/scene/scene_1439c0950.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int8_t class_146356560::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373b2e0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4, v7, v8, v9, v10;
    float v5;
    struct s_14373b2e0_33 *v6;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14373b2e0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_58);
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144f01400(v2)));
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint128_t *)(v3 + 1376);
    v5 = this->f0x10_f32;
    v6 = (struct s_14373b2e0_33 *)sub_144fdf400(v2);
    if (v6 != NULL) {
        v6 = (struct s_14373b2e0_33 *)sub_1439c0950(((struct s_140003340_34 *)(v6->f0x3b0_64)), ((struct s_140003340_34 *)(v6->f0x3d0_64)));
        if (v6 != NULL) {
            v5 = v6->f0x164_f32;
        }
    }
    v7 = v_fsub32x4(v4, local_58);
    v8 = (uint128_t)as_u32(v5 * v5);
    v9 = v_fmul32x4(v7, v7);
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    return 0;
}
