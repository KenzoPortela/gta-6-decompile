#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145118b50.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/audio/audio_140669c00.h"
#include "americas/src/sub_story/game/camera/camera_1427600d0.h"
#include "americas/src/sub_story/game/system/system_143b16260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39070.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_145118b50(struct s_145118b50_0 *a1, void *a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint128_t v1, v2, v3, v7, v16, v17, v18;
    float v4, v5, v6, v8, v13, v19, v20, v22;
    void *v9, *v11, *v12;
    uint32_t v10, v14, v21;
    uint64_t v15;
    uint8_t local_88[16];
    uint128_t local_78;

    if (a7 != 0) {
        sub_145118d60(&local_78);
        v1 = v_fsub32x4(*(uint128_t *)a2, local_78);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        v5 = as_f32(rsqrtss(as_u32(v4)));
        v6 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4));
    } else {
        sub_145118d60(local_88);
        ((void (*)(FD_ANYARGS))sub_145118d30)(a1->f0x8_64, local_88,   &v7);
        v6 = as_f32((uint32_t)v7);
    }
    v8 = f32_min_x86(v6, *(float_u *)a4);
    v9 = (void *)a5;
    *(float_u *)a4 = v8;
    v10 = *(uint32_u *)&g_14ab5cc14;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = (void *)a6;
        v12 = (void *)&g_14ab5cc30;
        v13 = *(float_u *)v9;
        v14 = v10;
        v15 = 0;
        for (;;) {
            v16 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(v12 - 16));
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            v13 = f32_min_x86(as_f32(as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * v19, 0.5f), v20, v20) * v19) & (uint32_t)-(int32_t)(1.1754944e-38f <= v19)), v13);
            *(float_u *)v9 = v13;
            if (__builtin_expect(!!(v6 > v13), 0)) {
                if (__builtin_expect(!!(*(uint32_u *)v12 != -1), 0)) {
                    v21 = v15 + 1;
                } else {
                    v21 = 0;
                }
                *(uint32_u *)v11 = v21;
                v14 = *(uint32_u *)&g_14ab5cc14;
                v6 = v13;
            }
            v15 = v15 + 1;
            v12 = v12 + 32;
            if (v15 >= v14) break;
        }
        v8 = *(float_u *)a4;
    }
    v22 = 1.0f / a3;
    *(float_u *)a4 = v8 * v22;
    *(float_u *)v9 = v22 * *(float_u *)v9;
    return;
}

void sub_145118d30(uint64_t a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_144f39490(sub_145310cd0(a1), &local_18);
    return;
}

void sub_145118d60(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14ab5cc00;
    if (v1 == 1) {
        sub_144f2b0e0(a1); return;
    }
    if (__builtin_expect(!!(v1 == 2), 1)) {
        sub_144f93c60(a1); return;
    }
    if (v1 != 0) {
        sub_144f2b0e0(a1); return;
    }
    if (*(uint32_u *)&g_14ab56f70 == 0) {
        sub_144f8c5c0(a1); return;
    }
    *(uint128_t *)a1 = *(uint128_t *)&g_14ab56f50;
    return;
}
