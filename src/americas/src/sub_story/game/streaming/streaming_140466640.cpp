#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140466640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

uint64_t class_146325730::vf2(void *a2, void *a3, float a4)
{
    float v1, v2, v3, v4, v8, v9, v10, v12;
    uint128_t v5, v6, v7;
    uint64_t v11, v13;

    v1 = this->f0x18_f32;
    if (__builtin_expect(!!(v1 >= 0.0f), 0)) {
        v2 = this->f0x1c_f32;
        if (!(v2 >= 0.0f)) {
            v3 = 3.4028235e38f;
        } else {
            v4 = this->f0x10_f32;
            v5 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            v3 = f32_fma(f32_min_x86(f32_max_x86((as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8)) - (v4 + a4)) / (this->f0x14_f32 - v4), 0.0f), 1.0f), v2 - v1, v1);
        }
    } else {
        v3 = 3.4028235e38f;
    }
    v10 = this->f0x20_f32;
    v11 = *(uint64_u *)&g_146df5b88;
    v12 = (this->f0x24_f32 - v10) * 3.051851e-5f;
    v13 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    *(uint64_u *)&g_146df5b88 = v13;
    return (uint32_t)f32_to_i64_trunc(f32_min_x86(v3, f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fff), v12, v10)) * 1000.0f) + *(uint32_u *)&g_14abbef40;
}
