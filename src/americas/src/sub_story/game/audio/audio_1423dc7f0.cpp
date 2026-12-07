#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1423dc7f0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

uint64_t class_1466d3c90::vf24(void *a2, void *a3)
{
    uint64_t v1, v2, v5, v6;
    float v3, v4, v7;
    uint8_t local_88[64];

    v1 = *(uint64_u *)a3;
    do {
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        v1 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v3 = f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v2 & 0x7fffff), -1.0f);
        v4 = f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v1 & 0x7fffff), -1.0f);
    } while (f32_fma(v4, v4, v3 * v3) >= 1.0f);
    v5 = v1 >> 32;
    v6 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + v5;
    *(uint64_u *)a3 = v6;
    v7 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fffff), 2.3841858e-7f, -1.0f);
    sub_144ea79f0(this, local_88);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)&local_88[16], v_fmuladd32x4(*(uint128_t *)local_88, v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), *(uint128_u *)&local_88[48])));
    return v5;
}
