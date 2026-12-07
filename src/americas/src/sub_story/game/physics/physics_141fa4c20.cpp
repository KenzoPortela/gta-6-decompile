#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fa4c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14082a620.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

void class_1462a9160::vf95(struct s_140001440_32 *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    struct s_141fa4c20_32 *v6;
    struct s_141fa4c20_33 *v7;
    float v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 208);
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v2 = v_fsub32x4(local_38, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    this->f0x130_32 = v5;
    if (__builtin_expect(!!(!(100.0f > as_f32((uint32_t)v5))), 1)) {
        return;
    }
    v6 = (struct s_141fa4c20_32 *)sub_14501d140(a2->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    if (v6->f0x10_8 != 0) {
        v7 = (struct s_141fa4c20_33 *)this->vt->vf58(this);
        if (v7 != NULL) {
            if ((uint8_t)sub_144e238f0(v7->f0x9c_32) != 0) {
                v8 = v6->f0x14_f32;
                v6->f0x14_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), v8)), 0, 32), v5);
            }
        }
    }
    return;
}
