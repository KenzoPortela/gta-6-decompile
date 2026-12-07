#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143541a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"

void sub_143541a50(struct s_143541a50_0 *a1, struct s_1452a2530_0 *a2, struct s_145224ba0_1 *a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5, v6;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(v1) < 4500) {
            return;
        }
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    v4 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.015258789f) + 700;
    sub_1452a2590(local_428);
    *(uint32_u *)&local_428[144] = 0xe36c002d;
    sub_145224ba0(local_428, a3, 0);
    sub_140908a10(local_288, 0, 84, v4, local_428, 0, 1);
    sub_1452a2530(a2, (void *)a1 + 8, local_288, 1);
    a1->f0xc_32 = *(uint32_u *)&g_14abbef40;
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    a1->f0x14_8 = (float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.003051851f > 50.0f;
    sub_1452a2430(local_100);
    sub_1452a2430(local_2a0);
    return;
}
