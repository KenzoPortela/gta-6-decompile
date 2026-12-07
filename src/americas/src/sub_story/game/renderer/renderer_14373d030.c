#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373d030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_142cce830.h"
#include "americas/src/sub_story/game/scene/scene_1439c0970.h"
#include "americas/src/sub_story/game/scene/scene_1439c09d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

int8_t class_146358120__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14373d030_32 *v1;
    uint32_t v2;
    struct s_14373d030_33 *v3;
    uint128_t v4, v5, v6, v7, v8;
    uint128_t local_38;
    uint128_t local_28;

    sub_144f93c60(&local_38);
    v1 = (struct s_14373d030_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_14506d5a0(v2) != 0) {
            v3 = (struct s_14373d030_33 *)sub_144fdf400(v2);
            sub_1439c0970(v3->f0x3b0_64, v3->f0x3d0_64, &local_28);
            ((void (*)(FD_ANYARGS))sub_1439c09d0)(v3->f0x3b0_64, v3->f0x3d0_64,   &v4);
            v5 = v_fsub32x4(local_28, local_38);
            v6 = (uint128_t)as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)v4));
            v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
