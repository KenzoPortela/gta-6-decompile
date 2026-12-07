#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb5520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a6db00.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

int64_t sub_145bb5520(struct s_145bb5520_0 *a1)
{
    uint128_t v1, v2;
    bool v3;
    float v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_38[8];

    sub_145bb5660(local_38, a1);
    v1 = sub_14503ff50(0.0, 1.0f);
    if (a1 != NULL) {
        if ((uint8_t)sub_144e72530(a1->f0x9c_32) == 0) {
            v2 = sub_141a6de20(a1, 0);
            v3 = f32_unordered(as_f32((uint32_t)v2), 3.4028235e38f);
            if (!f32_lessgreater(as_f32((uint32_t)v2), 3.4028235e38f) && !v3) {
                return f32_to_i64_trunc(*(float_u *)local_38 * 1000.0f);
            }
            v4 = f32_fma(as_f32((uint32_t)v1), 0.2f, f32_sqrt(as_f32((uint32_t)v2)) / (*(float_u *)&g_149e3f604 - *(float_u *)&g_149e3f600));
            v5 = *(float_u *)&local_38[4];
            if (!(v4 > 0.0f)) {
                return f32_to_i64_trunc(v5 * 1000.0f);
            }
            v6 = *(float_u *)local_38;
            v7 = f32_fma(v6 - v5, v4, v5);
            if (v6 > v5) {
                return f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v7 < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v6, v7)))) * 1000.0f);
            }
            return f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v7 < v6), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(v5, v7)))) * 1000.0f);
        }
    }
    if (!(as_f32((uint32_t)v1) > 0.0f)) {
        return f32_to_i64_trunc(*(float_u *)local_38 * 1000.0f);
    }
    v8 = *(float_u *)local_38;
    v9 = *(float_u *)&local_38[4];
    v10 = f32_fma(v9 - v8, as_f32((uint32_t)v1), v8);
    if (!(v9 > v8)) {
        return f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v10 < v9), 0, 32), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(v8, v10)))) * 1000.0f);
    }
    return f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v10 < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v9, v10)))) * 1000.0f);
}

void sub_145bb5660(void *a1, struct s_145bb5660_1 *a2)
{
    uint32_t v1, v4;
    bool v2;
    struct s_145bb5660_32 *v3;
    uint128_t v5, v6, v7;

    if (a2 == NULL) {
        *(uint128_t *)a1 = *(uint128_t *)&g_149e3f570;
    } else {
        v1 = a2->f0x9c_32;
        v2 = (uint8_t)sub_144e72530(v1) != 0;
        *(uint128_t *)a1 = *(uint128_t *)(v2 ? (uint64_t)&g_149e3f570 : (uint64_t)&g_149e3f550);
        if (v2) {
            return;
        }
        v3 = (struct s_145bb5660_32 *)sub_144e59150(v1);
        if (v3 == NULL) {
            return;
        }
        v4 = *(uint32_u *)(sub_144ef6450(v3->f0x15c_16) + 116);
        if ((v4 & 0x2040) != 0) {
            v5 = *(uint32_u *)&g_149e3f560;
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        } else {
            if (!((v4 >> 14) & 1)) {
                return;
            }
            v7 = *(uint32_u *)&g_149e3f564;
            v6 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        }
        *(uint128_t *)a1 = v_fmul32x4(v6, *(uint128_u *)a1);
    }
    return;
}
