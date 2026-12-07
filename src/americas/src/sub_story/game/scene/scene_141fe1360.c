#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe1360.h"
#include "americas/src/sub_story/game/peds/peds_140804d40.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/scene/scene_1452232e0.h"

uint64_t sub_141fe1360(struct s_141376f90_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v6;
    float v5;
    uint32_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = *(uint128_t *)a2;
    v2 = v_fadd32x4(v1, *(uint128_u *)a3);
    local_58 = v1;
    v3 = *(uint128_t *)((void *)a1 + 32);
    v4 = *(uint128_t *)((void *)a1 + 48);
    local_68 = v3;
    local_88 = v4;
    local_98 = v2;
    if ((uint8_t)sub_1452232e0(&local_a8, local_48, &local_68, &local_88, &local_58, &local_98) != 0) {
        v5 = as_f32(local_a8);
        v6 = (uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5));
        v1 = v_fmuladd32x4(v_fsub32x4(v4, v3), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v3);
    }
    local_78 = v1;
    return sub_141376f60(a1, &local_78);
}
