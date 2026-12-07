#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438488b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/animation/animation_141104ab0.h"
#include "americas/src/sub_story/game/task/ai_1437010b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

int32_t sub_1438488b0(struct s_1438488b0_0 *a1, struct s_1438488b0_1 *a2)
{
    bool v1, v27;
    float v2, v4, v8;
    uint128_t v3, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t v5, v23, v25, v28;
    struct s_1438488b0_32 *v6;
    uint64_t v7;
    int32_t v24, v26;

    v1 = a2 == NULL;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = 0.2f;
        v3 = 0x3e4ccccd;
        v4 = 0.06f;
    } else {
        v5 = a2->f0xda0_32;
        if ((!sub_overflow_s32(0, v5) & ((int32_t)(*(uint32_u *)&g_14abbef40 - v5) < 100)) == 0) {
            v2 = 0.2f;
            v3 = 0x3e4ccccd;
            v4 = 0.06f;
        } else {
            v2 = 0.15f;
            v3 = 0x3e99999a;
            v4 = 0.0f;
        }
    }
    v6 = (struct s_1438488b0_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v8 = v6->f0x44_f32;
    if (!(v8 > v2)) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v9 = *(uint128_t *)((void *)a1 + 80);
    v10 = *(uint128_t *)((void *)a1 + 64);
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v9);
    v16 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v10);
    v21 = v_shuffle64x2(v20, v20, 1, 2);
    v22 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_fcmp_uge32x4(insert128(0xbd4ccccd, as_u32(f32_fma(v8, -0.05f - v4, v4)), 0, 32), v_shuffle64x2(v15, v15, 1, 2)) | v_fcmp_uge32x4(insert128(v22, as_u32(f32_max_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v21))), 0, 32), v3);
    v7 = ((uint64_t)v23 & 0xffffffffffffff00) | ((uint8_t)v23 ^ 1);
    if (v1 || ((uint8_t)v23 & 1) != 0) {
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v24 = *(uint32_u *)&g_14abbef40;
    v25 = a2->f0xda0_32;
    for (;;) {
        v7 = (v7 & 0xffffffffffffff00) | 1;
        if ((int32_t)v25 >= v24) {
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
        v26 = atomic_cas32((uint64_t)&a2->f0xda0_32, v25, (uint32_t)v24);
        v27 = v25 == (uint32_t)v26;
        v28 = v27 ? (uint64_t)v25 : (uint64_t)(uint32_t)v26;
        if (v25 != v28) {
            v25 = v28;
        } else {
            break;
        }
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}
