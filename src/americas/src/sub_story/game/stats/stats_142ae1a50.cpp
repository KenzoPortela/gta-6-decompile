#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142ae1a50.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/peds/peds_140ba1610.h"
#include "americas/src/sub_story/game/task/ai_142ae2420.h"

void *class_1463248d0::vf17(void *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v2, v3;
    float v4, v5, v6;
    uint128_t v7, v8, v9;
    uint8_t local_a8[64];

    if (a4 == 0) {
        v1 = *(uint64_u *)a3;
        do {
            v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
            v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            v4 = f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v2 & 0x7fffff), -1.0f);
            v1 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            v5 = f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v3 & 0x7fffff), -1.0f);
            v6 = f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v1 & 0x7fffff), -1.0f);
        } while (f32_fma(v6, v6, f32_fma(v4, v4, v5 * v5)) >= 1.0f);
        *(uint64_u *)a3 = v1;
    } else {
        do {
            v7 = sub_1408adac0();
            v8 = sub_1408adac0();
            v9 = sub_1408adac0();
            v5 = f32_fma(2.0f, as_f32((uint32_t)v8), -1.0f);
            v4 = f32_fma(2.0f, as_f32((uint32_t)v7), -1.0f);
            v6 = f32_fma(2.0f, as_f32((uint32_t)v9), -1.0f);
        } while (f32_fma(v6, v6, f32_fma(v4, v4, v5 * v5)) >= 1.0f);
    }
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_a8 = 0x3f800000;
    *(uint32_u *)&local_a8[20] = 0x3f800000;
    *(uint32_u *)&local_a8[40] = 0x3f800000;
    this->sub_142ae2420(local_a8);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), *(uint128_u *)&local_a8[16], v_fmuladd32x4(*(uint128_t *)local_a8, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)&local_a8[48])));
    return a2;
}
