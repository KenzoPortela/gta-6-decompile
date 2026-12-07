#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404f3420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/peds/peds_1459d6e40.h"

void sub_1404f3420(struct s_1404f3420_0 *a1)
{
    uint32_t v1, v8;
    uint64_t v2, v3, v5, v6, v7, v9, v10, v11;
    void *v4;
    uint8_t local_1f8[228];
    uint8_t local_d8[84];

    v1 = a1->f0x9c_32;
    v2 = sub_144e238f0(v1);
    if (((uint8_t)sub_145226d60(v1) | (uint8_t)v2) != 1) {
        return;
    }
    if ((uint8_t)sub_140051b90(a1->f0x20_64) == 0) {
        return;
    }
    v3 = sub_144f3aef0(v1);
    if (v3 == 0) {
        return;
    }
    v4 = (void *)(v3 + 16);
    v5 = sub_1450e52e0(v4, 256);
    if ((uint32_t)v5 != 0) {
        if ((uint32_t)sub_144dc06d0((uint32_t)v5, *(uint32_u *)&g_14abbef40) <= 0x2710) {
            return;
        }
    }
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    v8 = ((uint32_t)v7 & 0x7fff) < 0x3fff ? (uint32_t)0x9c24bc15 : 0xcaebfc00;
    sub_1407d1e30(local_1f8);
    v9 = *(uint64_u *)&g_146df5b88;
    *(uint32_u *)&local_d8[16] = v8;
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    *(uint32_u *)&local_d8[80] = f32_to_i64_trunc((float)(int32_t)((uint32_t)v10 & 0x7fff) * 0.03051851f);
    sub_1459d6e40(a1, local_1f8);
    sub_145478af0(v4, 256, *(uint32_u *)&g_14abbef40);
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_d8, 0);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v11 = *(uint64_u *)&local_1f8[216];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return;
}
