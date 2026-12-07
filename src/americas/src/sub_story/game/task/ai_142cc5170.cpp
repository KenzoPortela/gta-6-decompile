#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cc5170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/scene/scene_14296c5a0.h"
#include "americas/src/sub_story/game/task/ai_142cc5110.h"
#include "americas/src/sub_story/game/task/ai_143450980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

void class_146365fe0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc5170_32 *v1;
    struct s_142cc5170_33 *v2;
    struct s_142cc5170_34 *v3;
    struct s_142cc5170_35 *v4;
    float v5, v6;

    v1 = (struct s_142cc5170_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142cc5170_33 *)sub_144e6ea00(a2, this->f0xc_32);
    if ((((void *)v2 == v1) | (v2 == NULL)) != 0) {
        return;
    }
    v3 = (struct s_142cc5170_34 *)sub_144fe0500(v2->f0x9c_32);
    v4 = (struct s_142cc5170_35 *)sub_14100fa50(v1->f0x9c_32);
    if (v3 == NULL || v4 == NULL) {
        return;
    }
    if (v3->f0x124_32 != 0) {
        sub_143450a60(v1, 5.0f);
    }
    if (v4->f0x94_8 == 1) {
        v5 = v3->f0x88_f32;
        v6 = v4->f0x80_f32;
        v4->f0x88_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < v6), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(v4->f0x84_f32, v5)));
    }
    sub_14296e9f0(v4, v3->f0xd0_32); return;
}
