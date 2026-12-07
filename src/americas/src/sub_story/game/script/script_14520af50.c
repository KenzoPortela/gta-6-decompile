#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14520af50.h"
#include "americas/src/sub_story/game/scene/scene_142e62230.h"
#include "americas/src/sub_story/game/audio/audio_1451dcff0.h"

float sub_14520af50(uint64_t a1)
{
    uint128_t v1, v2, v4;
    float v3;
    uint8_t local_28[16];

    sub_1451df0c0(&g_147ec8948, local_28, a1);
    v1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&local_28[4], (uint128_t)*(uint32_u *)&local_28[12], 0, 4, 2, 3), u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v2 = v_fmul32x4(v1, v1);
    v3 = f32_max_x86(f32_min_x86(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))) + -0.015686275f, 1.0f), 0.0f);
    ((void (*)(FD_ANYARGS))sub_14520aff0)((uint32_t)f32_to_i64_trunc(*(float_u *)&local_28[8] * 255.0f) >> 6,   &v4);
    return v3 * as_f32((uint32_t)v4);
}

void sub_14520aff0(uint32_t a1)
{
    if (a1 > 3) {
        __trap("bp");
    }
    return;
}
