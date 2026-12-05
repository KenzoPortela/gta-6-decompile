#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d74bf0.h"
#include "unsorted/14000a040.h"
#include "unsorted/140063c30.h"
#include "unsorted/140396330.h"
#include "unsorted/14506f090.h"

float sub_140d74bf0(void)
{
    float v1, v2, v3, v4, v5, v6, v9, v10, v11;
    uint128_t v7, v8;

    v1 = *(float_u *)&g_14ab46410;
    if (v1 >= 0.0f) {
        *(float_u *)&g_14ab46220 = v1;
        *(float_u *)&g_14ab46228 = v1;
    } else {
        v2 = *(float_u *)&g_14ab49f80;
        v3 = *(float_u *)&g_14ab49f7c;
        v4 = *(float_u *)&g_14ab46220;
        v5 = *(float_u *)&g_14abbef4c;
        if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < *(float_u *)&g_14ab46204), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32), (uint128_t)as_u32(v3))) > v4) {
            v6 = f32_min_x86(f32_fma(v5, *(float_u *)&g_14ab46248, v4), v2);
        } else {
            v7 = sub_14506f770(*(uint32_u *)&g_14ab4621c);
            v8 = sub_14506f7d0(*(uint32_u *)&g_14ab46358);
            v6 = f32_max_x86(f32_fma(-(v5 * as_f32((uint32_t)v7) * as_f32((uint32_t)v8)), *(float_u *)&g_14ab4624c, v4), v3);
        }
        v9 = v2 - v3;
        *(float_u *)&g_14ab46220 = v6;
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
    return sub_140d74d60();
}

float sub_140d74d60(void)
{
    float v1, v3, v4, v5, v7, v8;
    uint128_t v2, v6;

    v1 = *(float_u *)&g_14ab46414;
    if (v1 >= 0.0f) {
        *(float_u *)&g_14ab4622c = v1;
        v2 = (uint128_t)as_u32(v1);
    } else {
        v3 = *(float_u *)&g_14ab46220;
        v4 = *(float_u *)&g_14ab4622c;
        v5 = *(float_u *)&g_14abbef4c;
        if (v3 > v4) {
            v6 = (uint128_t)as_u32(f32_min_x86(f32_fma(v5, *(float_u *)&g_14ab46250, v4), v3));
        } else {
            v6 = (uint128_t)as_u32(f32_max_x86(f32_fma(-as_f32((uint32_t)sub_14506f6f0()), v5, v4), v3));
        }
        v7 = *(float_u *)&g_14ab49f88;
        v8 = *(float_u *)&g_14ab49f84;
        *(uint32_u *)&g_14ab4622c = v6;
        v2 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v7, as_f32((uint32_t)v6))));
        *(uint32_u *)&g_14ab46230 = v2;
    }
    return as_f32((uint32_t)v2);
}
