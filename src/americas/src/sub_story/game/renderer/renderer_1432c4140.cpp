#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c4140.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c4060.h"

void *class_1463e56e0::vf4(void *a2)
{
    uint128_t v1, v2, v3, v4, v6, v7, v9, v10, v11, v12, v18, v19, v20;
    uint64_t v5, v8, v14, v15;
    float v13, v16, v17;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v3 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = v_fsub32x4(v3, v1);
    v7 = v_fsub32x4(v4, v1);
    v8 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    v9 = (uint64_t)v_fsub32x4(v2, v1);
    v10 = (uint64_t)v6;
    v11 = v_fmul32x4(v_shuffle64x2(v9, v9, 0, 0), v_shuffle32x4(v6, v6, 1, 1, 6, 4));
    v12 = v_fmul32x4(v_shuffle32x4(v7, v7, 1, 1, 6, 4), v_shuffle64x2(v10, v10, 0, 0));
    v13 = as_f32(as_u32((as_f32((uint32_t)v11) - as_f32((uint32_t)v_shuffle32x4(v11, v11, 3, 3, 7, 7))) * 0.5f) & 0x7fffffff);
    if (!(v13 > (float)(int32_t)((uint32_t)v8 & 0x7fff) * 3.051851e-5f * (as_f32(as_u32((as_f32((uint32_t)v12) - as_f32((uint32_t)v_shuffle32x4(v12, v12, 3, 3, 7, 7))) * 0.5f) & 0x7fffffff) + v13))) {
        v2 = v4;
    }
    v14 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    *(uint64_u *)&g_146df5b88 = v15;
    v16 = f32_sqrt((float)(int32_t)((uint32_t)v14 & 0x7fff) * 3.051851e-5f);
    v17 = (float)(int32_t)((uint32_t)v15 & 0x7fff) * 3.051851e-5f;
    v18 = (uint128_t)as_u32(1.0f - v16);
    v19 = (uint128_t)as_u32(v17 * v16);
    v20 = (uint128_t)as_u32((1.0f - v17) * v16);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v3, v_fmuladd32x4(v2, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v1)));
    return a2;
}
