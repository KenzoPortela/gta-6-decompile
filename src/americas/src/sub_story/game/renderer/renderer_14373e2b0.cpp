#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373e2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_142ce9210.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

int8_t class_1463592c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373e2b0_32 *v1;
    struct s_14373e2b0_33 *v2;
    float v3, v4;
    uint128_t v5;

    v1 = (struct s_14373e2b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14373e2b0_33 *)sub_144f01400(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x14_f32;
    if (this->f0x18_8 == 1) {
        v4 = v2->f0x324_f32;
        v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v4), (uint128_t)as_u32(v3), (uint128_t)as_u32(v4)));
    }
    if (!(0.0f >= v3)) {
        v5 = sub_14503ff50(0.0, 1.0f);
        return v3 > as_f32((uint32_t)v5);
    }
    return 0;
}
