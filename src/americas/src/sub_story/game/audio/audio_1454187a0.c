#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454187a0.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b410.h"

int8_t sub_1454187a0(struct s_1454187a0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    float v4, v5, v6, v7;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a1->f0xc28_64;
    sub_144f1b410(&local_28, &local_38);
    v1 = v_fsub32x4(local_28, *(uint128_u *)a1->f0xc28_64);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    *(float_u *)a2 = v4;
    v5 = f32_max_x86(*(float_u *)&g_146dc9458 * a1->f0xc70_f32, 225.0f);
    if (a1->f0xc98_32 == 0) {
        v6 = 5.0f;
    } else {
        v6 = 0.0f;
    }
    v7 = v5 + v6;
    return v7 * v7 > v4;
}
