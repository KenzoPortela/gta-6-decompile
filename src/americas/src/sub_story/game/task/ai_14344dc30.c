#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14344dc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t sub_14344dc30(void *a1, void *a2)
{
    uint64_t v1, v3, v5;
    uint128_t v2, v4;
    float v6, v7;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a1;
    sub_144dc3790(&local_38, &local_28);
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = v_fsub32x4(local_28, *(uint128_u *)a2);
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v4 = v_fmul32x4(v2, v2);
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    return f32_to_i32_trunc(f32_fma(f32_min_x86(f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6)) * 0.02f, 0.0f), 1.0f), (float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.00024414808f, (float)(int32_t)((uint32_t)v5 & 0x7fff) * 6.103702e-5f) * 1000.0f);
}
