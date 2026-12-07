#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142106ac0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/scene/scene_14101ceb0.h"
#include "americas/src/sub_story/game/audio/audio_1411b5e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14320a1d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

struct s_1400044d0_16 *class_146651b80::vf136(struct s_1400044d0_16 *a2, void *a3, uint128_t a4)
{
    float v1, v2, v13;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15;

    sub_14101ceb0(((struct class_1466503a0 *)(this)), a2, a3, a4);
    *(uint128_t *)(((char *)((void *)this)) + 1808) = *(uint128_t *)a2;
    if ((this->f0x734_8 & 1) != 0) {
        return a2;
    }
    v1 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(this->f0x640_32);
    v2 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v1 * 0.002f), 0, 32) & insert128(0xba03126f, as_u32(f32_fma(v1, -0.0005f, 0.25f)), 0, 32)));
    if (v2 > 0.0f) {
        v3 = *(uint128_t *)(((char *)((void *)this)) + 1792);
        v4 = v_fmul32x4(v3, v3);
        v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        if (as_f32((uint32_t)v6) > 1e-6f) {
            v7 = *(uint128_t *)a2;
            v8 = v_fmul32x4(v7, v7);
            v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = rsqrtps(v10);
            v12 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
            v13 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & (uint32_t)v_fmul32x4(v12, v10));
            if (v13 > 0.2f) {
                v14 = rsqrtps(v6);
                v15 = v_fmul32x4(v12, v7);
                *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14)), v3, v15)), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v15), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0)), v7, 0, 1, 6, 6);
            }
        }
    }
    return a2;
}
