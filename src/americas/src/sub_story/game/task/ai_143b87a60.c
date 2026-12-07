#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b87a60.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/audio/audio_1443bb110.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

int8_t sub_143b87a60(struct class_14652e0f0 *a1)
{
    uint128_t v1, v2, v4, v5, v6;
    uint8_t v3;
    float v7, v8;
    uint32_t v9;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = 0;
    sub_1443bb110((void *)a1 + 640, &local_38);
    v1 = *(uint128_t *)((void *)a1 + 1456);
    v2 = *(uint128_t *)((void *)a1 + 720);
    v3 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0));
    if ((v3 & 7) != 0) {
        v4 = v_fsub32x4(v1, v2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = (uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7);
    } else {
        v9 = 0x40a00000;
    }
    local_28 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), local_38, v2);
    sub_1451b9ca0((void *)a1 + 1440, &local_28);
    return v3;
}
