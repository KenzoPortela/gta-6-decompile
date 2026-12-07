#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141980210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/streaming/streaming_141980370.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_141980210(struct class_1463c0050 *a1, struct s_141980210_1 *a2)
{
    struct s_141980210_32 *v1;
    uint64_t v2, v3, v5, v7;
    float v4, v6, v8;
    uint128_t v9;

    if (*(uint32_u *)&g_1492de8e0 >= *(uint32_u *)&g_1492de8c8) {
        return;
    }
    v1 = (struct s_141980210_32 *)sub_141980370(a1);
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x500_8 & 1) == 0) {
        return;
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
        return;
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = (float)(int32_t)((uint32_t)v3 & 0x7fff) * 3.051851e-5f;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    v6 = f32_fma((float)(int64_t)(uint64_t)a1->f0x2e8_32, 0.001f, a1->f0x354_f32);
    if (v1->f0x14_f32 > v4) {
        v7 = 4;
    } else if (v1->f0x10_f32 > v4) {
        v7 = 3;
    } else if (v1->f0xc_f32 > v4) {
        v7 = 2;
    } else {
        if (!(v1->f0x8_f32 > v4)) {
            return;
        }
        v7 = 1;
    }
    v8 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), 0.0009155553f, 30.0f);
    v9 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v6), 0, 32), insert128(0x3a7001e0, as_u32(f32_min_x86(v8, v6 + -3.0f)), 0, 32), insert128(0x3a7001e0, as_u32(v8), 0, 32));
    sub_143074b20(a1, a2, insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9), 10.0f)), 0, 32), v7); return;
}
