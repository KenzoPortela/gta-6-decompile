#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3f160.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/audio/audio_144c3ef60.h"

uint128_t class_146708bf0::vf42(uint64_t a2, uint32_t a3)
{
    uint128_t xmm0;
    float v1, v3, v4, v5, v6, v7, v8;
    uint32_t v2;

    if (a3 != 0) {
        return xmm0;
    }
    v1 = this->f0x98_f32;
    v2 = *(uint32_u *)&g_14ab778b0;
    *(float_u *)&g_146dd8908 = v1;
    v3 = *(float_u *)&g_146dd88f0;
    v4 = *(float_u *)&g_146dd88f4;
    v5 = *(float_u *)&g_146dd88f8;
    v6 = *(float_u *)&g_146dd88fc;
    v7 = *(float_u *)&g_146dd8900;
    v8 = *(float_u *)&g_146dd8904;
    if (v2 == 0) {
        xmm0 = (uint128_t)as_u32(f32_min_x86(v1, f32_min_x86(v8, f32_min_x86(v7, f32_min_x86(v6, f32_min_x86(v5, f32_min_x86(v4, v3)))))));
    } else {
        xmm0 = (uint128_t)as_u32(f32_max_x86(v1, f32_max_x86(v8, f32_max_x86(v7, f32_max_x86(v6, f32_max_x86(v5, f32_max_x86(v4, v3)))))));
    }
    *(uint32_u *)&g_146df5b80 = xmm0;
    return xmm0;
}
