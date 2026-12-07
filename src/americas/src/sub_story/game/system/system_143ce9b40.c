#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce9b40.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"

float sub_143ce9b40(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm1;
    uint128_t v1;
    uint8_t local_18[16];

    sub_144ebb7c0(local_18, a1, a2, a3);
    v1 = v_fmul32x4(v_sitof32x4((uint128_t)*(uint64_u *)&local_18[8]), 0x3495217d3991a2b4);
    return as_f32((uint32_t)sub_144ebb9a0(insert128(xmm1, as_u32((f32_fma((float)*(int32_u *)&local_18[4], 0.016666668f, (float)*(int32_u *)local_18) + as_f32((uint32_t)v1) + as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3))) * 0.041666668f), 0, 32), 1));
}
