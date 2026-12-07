#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14066c760.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"

float sub_14066c760(struct s_14066c760_0 *a1, float a2, uint8_t a3)
{
    void *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9;
    struct s_14066c760_32 *v3;
    float v10, v12;
    uint32_t v11;

    v1 = (void *)a1 + 3072;
    v2 = *(uint128_t *)sub_14066c8a0(v1);
    v3 = (struct s_14066c760_32 *)sub_14066c890(v1);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmuladd32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6), (uint128_t)v3->f0x8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0, 4, 2, 3), 0x3dcccccd41200001, 0xbf800000bfc00002);
    v9 = v_fcmp_uge32x4(v8, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
    v10 = f32_max_x86(0.0f, f32_max_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 7, 7)))) * -0.75f;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v11 = as_u32(1.0f / (1.0f - v10));
    } else {
        v12 = as_f32(a1->f0x12bc_32 & 0x7fffffff) / a2;
        v11 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12))), v10, 1.0f));
    }
    return as_f32(v11);
}

void *sub_14066c890(void *a1)
{
    return a1 + 1152;
}

void *sub_14066c8a0(void *a1)
{
    return a1 + 1136;
}
