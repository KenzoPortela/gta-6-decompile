#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c5a40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/script/script_1453d3cd0.h"

void sub_1407c5a40(struct s_1407c5a40_0 *a1, void *a2, uint8_t a3)
{
    struct s_1407c5a40_32 *v1;
    float v2, v4, v5, v11, v12;
    uint128_t v3, v7, v8, v9, v10, v13, v14;
    uint64_t v6;

    v1 = (struct s_1407c5a40_32 *)sub_144f4a070(0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        return;
    }
    v2 = *(float_u *)&g_14a15dfa0;
    v3 = ((float (*)(FD_ANYARGS))sub_1407c5ba0)(0);
    if (!(as_f32((uint32_t)v3) > 1.35f)) {
        if (!(v2 > 50.0f)) {
            *(uint128_t *)a1 = *(uint128_t *)a2;
            return;
        }
        v4 = f32_fma(v2, 0.004f, -0.2f);
        v3 = v_select32x4(insert128(0x3b83126f, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4) + 1.0f), 0, 32));
    }
    v5 = as_f32((uint32_t)sub_1407c5bd0(v3, v2));
    if (!(3000.0f > v5)) {
        v5 = 3000.0f;
    } else if (!(v5 >= 0.0f)) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        return;
    }
    v6 = (v1->f0x29c_8 & 2) != 0 ? (uint64_t)v1 + 208 : (uint64_t)v1 + 32;
    v7 = *(uint128_t *)(v6 + 48);
    v8 = *(uint128_t *)(v6 + 16);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v7);
    v11 = *(float_u *)(v6 + 24);
    if (v11 != 0.0f) {
        v12 = as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2) ^ 0x80000000) / v11;
        v5 = f32_min_x86(f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12), v5);
    }
    v13 = v_fmuladd32x4(v8, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v10);
    *(uint128_t *)a1 = v13;
    if (a3 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v13, v_shuffle32x4(v13, v13, 1, 1, 3, 3), __noarg, v10,   &v14);
    a1->f0x8_32 = v14;
    return;
}

float sub_1407c5ba0(void)
{
    float v1;
    uint128_t v2;

    v1 = as_f32((uint32_t)sub_1453d3cd0()) * 0.008726646f;
    v2 = tanf(v1);
    return f32_max_x86(*(float_u *)&g_147f563b8 / as_f32((uint32_t)v2), 1.0f);
}

float sub_1407c5bd0(uint128_t a1, float a2)
{
    float v1, v3;
    uint128_t v2;

    v1 = f32_fma(a2, 0.0028571428f, -0.14285713f);
    v2 = insert128(0x45160000, as_u32(f32_fma(f32_min_x86(1.0f, v1), 2400.0f, 800.0f)), 0, 32);
    v3 = as_f32((uint32_t)sub_140e90eb0(a1)) * as_f32((uint32_t)v_select32x4(insert128(0x3b3b3ee7, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), u128(0x4448000044480000, 0x4448000044480000), v2));
    return v3;
}
