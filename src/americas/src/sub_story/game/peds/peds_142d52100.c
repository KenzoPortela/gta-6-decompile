#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d52100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142d52100(struct s_141774370_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v7;
    float v2;
    uint8_t local_1e8[228];
    uint8_t local_c8[84];

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_14a94b638;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    if (v2 > (float)(int32_t)((uint32_t)v3 & 0x7fff) * 3.051851e-5f) {
        sub_1407d1e30(local_1e8);
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint32_u *)&local_c8[16] = ((uint32_t)v5 & 0x7fff) < 0x3fff ? (uint32_t)0xdc525a50 : 0x9ae2b3fc;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        *(uint32_u *)&local_c8[80] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.022888184f);
        sub_141774370(a1, local_1e8, 0);
        sub_1403c9020(local_c8);
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v7 = *(uint64_u *)&local_1e8[216];
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
    }
    return;
}
