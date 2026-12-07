#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d51b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140518cb0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/peds/peds_142d51dc0.h"
#include "americas/src/sub_story/game/peds/peds_142d51de0.h"
#include "americas/src/sub_story/game/peds/peds_142d51e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/peds/peds_14575ed60.h"

void sub_142d51b60(struct s_142d51b60_0 *a1, struct s_142d51b60_1 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0 || a2->f0xfa_8 != 0) {
        return;
    }
    v1 = sub_144eb3780(a2->f0x9c_32);
    if (v1 != 0) {
        if ((int32_t)sub_14575ed60(v1 + 64, 0, 0, 0, 1, 0, 0, 1) <= 0) {
            if (sub_140c8daa0(a2->f0x9c_32, a1) == 0) {
                return;
            }
        }
        sub_142d51bf0(a1, a2); return;
    }
    return;
}

void sub_142d51bf0(struct s_142d51bf0_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_142d51bf0_32 *v2;
    uint32_t v3, v4, v6;
    uint64_t v5, v7, v8;
    uint32_t local_25c;
    uint8_t local_258[10];
    uint8_t local_248[9];
    uint8_t local_238[32];
    uint8_t local_218[32];
    uint8_t local_1f8[228];
    uint8_t local_d8[68];

    if ((uint8_t)sub_140518cb0() == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320b0) == 0) {
        return;
    }
    local_25c = 0xba3a3533;
    sub_1407d1e30(local_1f8);
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = *(uint32_u *)&g_14a94ae84;
    v5 = *(uint64_u *)&g_146df5b88;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    v6 = *(uint32_u *)&g_14a94b148;
    *(uint32_u *)&local_d8[16] = 0xba3a3533;
    v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    *(ptr_u *)local_248 = a2;
    *(uint8_t *)&local_248[8] = 4;
    *(ptr_u *)local_218 = local_248;
    *(ptr_u *)&local_218[8] = (void *)sub_142d51dc0;
    *(uint32_u *)&local_d8[64] = f32_to_i32_trunc((float)(int32_t)(v4 - v6) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff)) + v6;
    *(ptr_u *)&local_218[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_218[24] = (void *)sub_140004380;
    *(ptr_u *)local_258 = a2;
    *(ptr_u *)local_238 = local_258;
    *(uint16_u *)&local_258[8] = 4;
    *(ptr_u *)&local_238[8] = (void *)sub_142d51de0;
    *(ptr_u *)&local_238[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_238[24] = (void *)sub_140004380;
    if ((uint32_t)sub_142d51e10(&local_25c, local_1f8, a1, local_238, local_218) != 0) {
        sub_141774140(&g_147c320b0, *(uint32_u *)&g_14a94b270, *(uint32_u *)&g_14a94af90);
    }
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v8 = *(uint64_u *)&local_1f8[216];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    return;
}
