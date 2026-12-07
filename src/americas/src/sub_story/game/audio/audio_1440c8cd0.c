#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c8cd0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"

int8_t sub_1440c8cd0(void *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v2, v4, v5, v6;
    float v3;
    uint8_t v7;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = as_f32((uint32_t)sub_1440b7490(a3));
    if (!(v3 > -1.0f) || (v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7), v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 1e-6f)) || (v6 = v_fmul32x4(v1, v2), !(v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))))) {
        v7 = 1;
    } else {
        v7 = 0;
    }
    return v7;
}
