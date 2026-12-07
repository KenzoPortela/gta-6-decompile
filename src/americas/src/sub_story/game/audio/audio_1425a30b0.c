#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a30b0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"

void sub_1425a30b0(struct s_1425a30b0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32((float)(int32_t)((uint32_t)a1->f0x10_16 - 1));
    v2 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fround_rdn32x4(*(uint128_u *)a3), 0), v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)((void *)a1 + ((int64_t)(int32_t)f32_to_i32_trunc(as_f32((uint32_t)v2)) << 2) + 20), (uint128_t)*(uint32_u *)((void *)a1 + ((int64_t)(int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3))) << 2) + 20), 0, 4, 2, 3), (uint128_t)*(uint32_u *)((void *)a1 + ((int64_t)(int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2))) << 2) + 20), 0, 1, 4, 3), (uint128_t)*(uint32_u *)((void *)a1 + ((int64_t)(int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7))) << 2) + 20), 0, 1, 2, 4);
    return;
}
