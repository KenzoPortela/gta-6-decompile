#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14554d830.h"
#include "americas/src/sub_story/game/scene/scene_1454870e0.h"

uint128_t sub_14554d830(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3;
    float v4, v5, v7, v8, v9, v10;
    uint64_t v6;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = (uint64_t)a3 << 2;
    v7 = *(float_u *)(g_146b526d4 + v6);
    v8 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4));
    if (!(v7 > v8)) {
        v9 = *(float_u *)(g_146b526e0 + v6);
        v10 = (v7 - v8 + v9) / v9;
        return ~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
    }
    return 0x3f800000;
}
