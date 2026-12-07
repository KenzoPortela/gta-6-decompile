#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140323500.h"

void sub_140323500(void *a1, void *a2, float a3)
{
    float v1;
    uint32_t v2;
    uint128_t v3, v4;

    v1 = f32_max_x86(f32_min_x86(a3, 1.0f), 0.0f) * 15.0f;
    v2 = f32_to_i32_trunc(v1);
    v3 = *(uint64_u *)(a2 + ((int64_t)v2 << 4) + 80);
    v4 = (uint128_t)as_u32(f32_max_x86(f32_min_x86(f32_fma(a3, 15.0f, -f32_round_trunc(v1)), 1.0f), 0.0f));
    *(uint64_u *)a1 = v_fmuladd32x4(v_fsub32x4((uint128_t)*(uint64_u *)(a2 + ((int64_t)(int32_t)((v2 < 15) + (uint32_t)v2) << 4) + 80), v3), v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3);
    return;
}
