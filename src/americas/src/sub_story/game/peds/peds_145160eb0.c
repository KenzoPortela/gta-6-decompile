#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145160eb0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4450.h"
#include "americas/src/sub_story/game/renderer/renderer_1432af070.h"

uint32_t sub_145160eb0(void *a1, struct s_145160eb0_1 *a2, uint8_t a3)
{
    uint128_t v1, v2, v3;
    uint32_t v4, v5;
    float v6, v7;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    v2 = a2->f0xc_32;
    local_18 = v1;
    local_28 = *(uint128_t *)a2;
    local_38 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v3 = sub_145160f90(&local_18, &local_28, &local_38);
    if (*(uint8_t *)&g_146ade790 != 1) {
        v4 = 0;
        v5 = *(uint32_u *)&g_1485283d0;
        return v4 > v5 ? v4 : v5;
    }
    v6 = *(float_u *)(g_146ade7b4 + ((int64_t)*(int32_u *)&g_14a210d10 << 2));
    if (a3 != 0) {
        v7 = 0.01f;
    } else {
        v7 = 0.01f / *(float_u *)&g_146ade7c0;
    }
    if (v7 * *(float_u *)&g_146ade794 / v6 > as_f32((uint32_t)v3)) {
        v4 = 0;
        v5 = *(uint32_u *)&g_1485283d0;
        return v4 > v5 ? v4 : v5;
    }
    if (__builtin_expect(!!(v7 * *(float_u *)&g_146ade798 / v6 > as_f32((uint32_t)v3)), 0)) {
        v4 = 1;
    } else if (v7 * *(float_u *)&g_146ade79c / v6 > as_f32((uint32_t)v3)) {
        v4 = 2;
    } else if (v7 * *(float_u *)&g_146ade7a0 / v6 > as_f32((uint32_t)v3)) {
        v4 = 3;
    } else {
        v4 = 4;
    }
    v5 = *(uint32_u *)&g_1485283d0;
    return v4 > v5 ? v4 : v5;
}

float sub_145160f90(struct s_145160f90_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    float v4, v5, v6;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4)) - a1->f0xc_f32);
    return (v6 + v6) * *(float_u *)a3;
}
