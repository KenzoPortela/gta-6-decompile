#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e87e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"

int32_t sub_145e87e40(struct class_1466c3070 *a1, uint8_t a2, struct s_144fe3470_1 *a3)
{
    uint128_t v1, v2;
    float v3, v4, v9, v12, v15, v17, v19, v21;
    uint32_t v5, v23;
    uint64_t v6, v7, v13, v18, v24;
    int32_t v8, v14, v22;
    uint8_t v10, v11, v16;
    bool v20;
    uint128_t local_28;

    sub_144fe3470(&local_28, a3, 0);
    if ((a1->f0x2ef_8 & 1) != 0) {
        v1 = local_28;
        v2 = v_fmul32x4(v1, v1);
        v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
        v4 = as_f32(rsqrtss(as_u32(v3)));
        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32))) > 10.0f)) {
            a1->f0x2d8_32 = 0;
            v5 = 0;
            a1->f0x2dc_32 = v5;
            return v5;
        }
    }
    if (a2 == 0) {
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        v8 = (uint32_t)v7 & 0x7fff;
        v9 = (float)v8 * 3.051851e-5f;
        v10 = a1->f0x2e2_8;
        v11 = v10;
        if (v10 != 0) {
            v12 = 0.33f;
        } else {
            v12 = 0.66f;
        }
        if (!(v9 > v12)) {
            a1->f0x2d8_32 = 0;
            v5 = 0;
            a1->f0x2dc_32 = v5;
            return v5;
        }
    } else if (a1->f0x2e8_8 != 1) {
        v13 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        v14 = (uint32_t)v7 & 0x7fff;
        v15 = (float)v14 * 3.051851e-5f;
        v16 = a1->f0x2e2_8;
        v11 = v16;
        if (v16 != 0) {
            v17 = 0.25f;
        } else {
            v17 = 0.75f;
        }
        if (!(v17 > v15)) {
            a1->f0x2d8_32 = 0;
            v5 = 0;
            a1->f0x2dc_32 = v5;
            return v5;
        }
    } else {
        v7 = *(uint64_u *)&g_146df5b88;
        v11 = a1->f0x2e2_8;
    }
    v18 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    v19 = (float)(int32_t)((uint32_t)v18 & 0x7fff);
    v20 = (v11 & 1) != 0;
    if (v20) {
        v21 = 0.015258789f;
    } else {
        v21 = 0.010681152f;
    }
    v22 = f32_to_i32_trunc(v21 * v19);
    v23 = (v20 ? v22 + 500 : v22 + 150) + *(uint32_u *)&g_14abbef40;
    v24 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
    a1->f0x2d8_32 = v23;
    *(uint64_u *)&g_146df5b88 = v24;
    v5 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v24 & 0x7fff) * 0.018310547f) + (uint64_t)v23 + 100;
    a1->f0x2dc_32 = v5;
    return v5;
}
