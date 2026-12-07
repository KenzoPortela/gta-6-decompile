#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ee660.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/stats/stats_141483490.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

void sub_1444ee660(void *a1, float a2)
{
    uint128_t v1, v7, v9;
    struct s_1444ee660_32 *v2;
    struct s_1444ee660_33 *v3;
    struct s_1444ee660_34 *v4;
    uint32_t v5;
    float v6, v8;
    uint8_t local_58[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1444ee660_32 *)sub_140d35050(local_58);
    if (v2 == NULL || v2->f0xfa_8 != 5) {
        return;
    }
    v3 = (struct s_1444ee660_33 *)sub_144fe39f0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1444ee660_34 *)sub_1408a3b20(v3->f0x78_64, 511);
    if (v4 != NULL) {
        v5 = v4->f0x368_32;
        if (((uint8_t)v5 & 1) == 0) {
            v4->f0x368_32 = v5 | 1;
        }
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v7 = fmodf(v6 + a2, 6.2831855f);
        v8 = as_f32((uint32_t)v7) - v6;
        v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32));
        v4->f0x614_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9)), v9, insert128(v9, as_u32(as_f32((uint32_t)v9) + 6.2831855f), 0, 32));
    }
    return;
}
