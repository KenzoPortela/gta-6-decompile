#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142048a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1402bbcf0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/text/text_1410fe9d0.h"
#include "americas/src/sub_story/game/task/ai_142cc52d0.h"
#include "americas/src/sub_story/game/scene/scene_142e04bc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int8_t class_1464f4490::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142048a00_32 *v1;
    struct s_140440d80_0 *v2;
    struct s_142048a00_33 *v3;
    struct s_142e04bc0_0 *v4;
    uint128_t v5, v6, v7;
    float v8, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142048a00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140440d80_0 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142048a00_33 *)sub_144fe0500(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_142e04bc0_0 *)sub_1410fe9d0(v3);
        if (v4 != NULL) {
            sub_142e04bc0(v4, &local_48, (uint32_t)(int8_t)v3->f0x118_8);
            local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_68, &local_58);
            v5 = v_fsub32x4(local_48, local_58);
            v6 = sub_144f7b090(v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3));
            v7 = sub_140440d80(v2);
            v8 = as_f32((uint32_t)v6) - as_f32((uint32_t)v7);
            v9 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v8 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + 3.1415927f), insert128(v6, as_u32(v8), 0, 32), insert128(v6, as_u32(v8 + 6.2831855f), 0, 32)), insert128(v6, as_u32(v8 + -6.2831855f), 0, 32))) * 57.295776f;
            if (!(this->f0x18_f32 > v9)) {
                return !(v9 > this->f0x1c_f32);
            }
        }
    }
    return 0;
}
