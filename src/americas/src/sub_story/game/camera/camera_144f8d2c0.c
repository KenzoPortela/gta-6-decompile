#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144f8d2c0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"

int8_t sub_144f8d2c0(struct s_144f8d2c0_0 *a1, struct s_144f8d2c0_1 *a2)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v13, v14, v15, v16, v20, v21;
    float v4, v5, v10, v11, v12, v17, v18, v19;

    v1 = *(uint128_t *)((void *)a2 + 16);
    v2 = *(uint128_t *)((void *)a1 + 16);
    v3 = *(uint128_t *)((void *)a2 + 32);
    v4 = a2->f0x30_f32;
    v5 = a2->f0x34_f32;
    v6 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v7 = v_fmul32x4(v2, v1);
    v8 = v_fmul32x4(v2, v3);
    v9 = v_fmul32x4(v2, v6);
    v10 = a1->f0x30_f32;
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)) & 0x7fffffff);
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)) & 0x7fffffff);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)) & 0x7fffffff) > f32_fma(v5, v12, f32_fma(v4, v11, v10)))) {
        v13 = *(uint128_t *)((void *)a1 + 32);
        v14 = v_fmul32x4(v13, v1);
        v15 = v_fmul32x4(v13, v3);
        v16 = v_fmul32x4(v13, v6);
        v17 = a1->f0x34_f32;
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)) & 0x7fffffff);
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)) & 0x7fffffff);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)) & 0x7fffffff) > f32_fma(v19, v5, f32_fma(v18, v4, v17))) && (v20 = v_fmul32x4(v1, v6), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)) & 0x7fffffff) > f32_fma(v17, v18, f32_fma(v10, v11, v4))))), 0)) {
            v21 = v_fmul32x4(v3, v6);
            return !(as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > f32_fma(v19, v17, f32_fma(v12, v10, v5)));
        }
    }
    return 0;
}
