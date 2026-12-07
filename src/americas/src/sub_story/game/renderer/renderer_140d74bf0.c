#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140d74bf0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"

void sub_140d74bf0(void)
{
    float v1, v2, v3, v4, v5, v6, v9, v10, v11;
    uint128_t v7, v8;

    v1 = *(float_u *)&g_14ab46410;
    if (__builtin_expect(!!(v1 >= 0.0f), 0)) {
        *(float_u *)&g_14ab46220 = v1;
        *(float_u *)&g_14ab46228 = v1;
    } else {
        v2 = *(float_u *)&g_14ab49f80;
        v3 = *(float_u *)&g_14ab49f7c;
        v4 = *(float_u *)&g_14ab46220;
        v5 = *(float_u *)&g_14abbef4c;
        if (__builtin_expect(!!(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < *(float_u *)&g_14ab46204), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32), (uint128_t)as_u32(v3))) > v4), 0)) {
            v6 = f32_min_x86(f32_fma(v5, *(float_u *)&g_14ab46248, v4), v2);
        } else {
            v7 = sub_14506f770(*(uint32_u *)&g_14ab4621c);
            v8 = sub_14506f7d0(*(uint32_u *)&g_14ab46358);
            v6 = f32_max_x86(f32_fma(-(v5 * as_f32((uint32_t)v7) * as_f32((uint32_t)v8)), *(float_u *)&g_14ab4624c, v4), v3);
        }
        *(float_u *)&g_14ab46220 = v6;
        v9 = v2 - v3;
        v10 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
        *(float_u *)&g_14ab46228 = v10;
        if (v9 != 0.0f) {
            v11 = (v10 - v3) / v9;
            v1 = as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11)));
        } else {
            v1 = 1.0f;
        }
    }
    *(float_u *)&g_14ab46224 = v1;
    sub_140d74d60(); return;
}

void sub_140d74d60(void)
{
    float v1, v2, v3, v4, v6, v7;
    uint128_t v5;

    v1 = *(float_u *)&g_14ab46414;
    if (__builtin_expect(!!(v1 >= 0.0f), 0)) {
        *(float_u *)&g_14ab4622c = v1;
    } else {
        v2 = *(float_u *)&g_14ab46220;
        v4 = *(float_u *)&g_14abbef4c;
        v3 = *(float_u *)&g_14ab4622c;
        if (__builtin_expect(!!(v2 > v3), 0)) {
            v5 = (uint128_t)as_u32(f32_min_x86(f32_fma(v4, *(float_u *)&g_14ab46250, v3), v2));
        } else {
            v5 = (uint128_t)as_u32(f32_max_x86(f32_fma(-as_f32((uint32_t)sub_14506f6f0()), v4, v3), v2));
        }
        v7 = *(float_u *)&g_14ab49f84;
        v6 = *(float_u *)&g_14ab49f88;
        *(uint32_u *)&g_14ab4622c = v5;
        *(uint32_u *)&g_14ab46230 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < v7), 0, 32), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(v6, as_f32((uint32_t)v5))));
    }
    return;
}
