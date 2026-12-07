#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/audio/audio_1422595a0.h"
#include "americas/src/sub_story/game/camera/camera_144e747b0.h"

int32_t sub_141f68ed0(struct s_141f68ed0_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1;
    uint32_t v2, v7;
    int64_t v3;
    float v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    if (*(uint8_t *)&g_149a62df8 == 1) {
        v1 = ((int32_t (*)(FD_ANYARGS))sub_144e747b0)(  &xmm0);
        if ((uint32_t)v1 == 2 && a1->f0x0_32 != 1) {
            ((uint64_t (*)(FD_ANYARGS))sub_1422595a0)(a1, 1,   &xmm0);
        }
    }
    v2 = a1->f0x0_32;
    v3 = sub_140006170(v2);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = *(float_u *)(g_14615a1e0 + ((uint64_t)(v2 == 1) << 2));
    v3 = *(uint32_u *)&g_14a943768 - *(uint32_u *)&g_14a943770;
    v5 = (float)v3 + a1->f0x8_f32;
    a1->f0x8_f32 = v5;
    v6 = v5 / a1->f0xc_f32;
    v7 = *(uint32_u *)&g_14ab778b0;
    v8 = a1->f0x4_f32;
    v9 = as_f32((uint32_t)(~insert128(xmm0, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32)));
    v10 = f32_fma(v9, v4 - v8, v8);
    *(float_u *)&g_146dd88f8 = v10;
    v11 = *(float_u *)&g_146dd88f0;
    v12 = *(float_u *)&g_146dd88f4;
    v13 = *(float_u *)&g_146dd88fc;
    v14 = *(float_u *)&g_146dd8900;
    v15 = *(float_u *)&g_146dd8904;
    v16 = *(float_u *)&g_146dd8908;
    if (v7 == 0) {
        v17 = f32_min_x86(v16, f32_min_x86(v15, f32_min_x86(v14, f32_min_x86(v13, f32_min_x86(v10, f32_min_x86(v12, v11))))));
    } else {
        v17 = f32_max_x86(v16, f32_max_x86(v15, f32_max_x86(v14, f32_max_x86(v13, f32_max_x86(v10, f32_max_x86(v12, v11))))));
    }
    *(float_u *)&g_146df5b80 = v17;
    if (v9 >= 1.0f) {
        a1->f0x0_32 = 0;
    }
    return v3;
}
