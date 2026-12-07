#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5bc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"

void sub_142d5bc20(struct s_140fbd330_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1, v2, v4;
    bool v3;
    uint8_t local_1f8[228];
    uint8_t local_d8[68];

    if (((a5 | (uint8_t)a4) & (a3 ^ 1)) != 1) {
        return;
    }
    if ((uint8_t)sub_1452e9060(89) != 0) {
        sub_1407d1e30(local_1f8);
        v1 = *(uint64_u *)&g_146df5b88;
        *(uint8_t *)&local_1f8[22] = 1;
        *(uint32_u *)&local_1f8[140] = 0;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_146df5b88 = v2;
        *(uint32_u *)&local_d8[64] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.0061035156f) + 800;
        v3 = (uint8_t)a4 != 0;
        *(uint32_u *)&local_d8[16] = a2 != 2 ? (v3 ? (uint32_t)0xc2fbff : 0x7f6857a3) : (v3 ? (uint32_t)0xce921588 : 0xe33d4887);
        sub_140fbd330(a1, local_1f8);
        sub_1403c9020(local_d8);
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v4 = *(uint64_u *)&local_1f8[216];
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
    }
    return;
}
