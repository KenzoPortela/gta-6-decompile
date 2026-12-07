#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373b920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_142cec0c0.h"
#include "americas/src/sub_story/game/task/ai_142cf91c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

int32_t class_146356da0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373b920_32 *v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v6;
    float v7, v8, v9, v10, v11;
    uint32_t v12;
    uint16_t local_5a;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14373b920_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    local_5a = 0;
    v3 = sub_142cf91c0(((struct s_1402112f0_0 *)(v2 + 16)), &local_5a);
    if (v3 == 0) {
        return 0;
    }
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_38);
    sub_144f92060(v3, ((struct s_1401a1ca0_37 *)(&local_48)));
    v4 = v_fsub32x4(local_38, local_48);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = this->f0x18_f32;
    v10 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)));
    if (0.0f >= v9 || v9 >= v10) {
        v11 = this->f0x14_f32;
        v12 = (v3 & 0xffffffffffffff00) | 1;
        if (0.0f > v11 || v10 >= v11) {
            return v12;
        }
    }
    return 0;
}
