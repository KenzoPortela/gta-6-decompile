#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d52c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/peds/peds_1459d6e40.h"

void sub_142d52c50(struct s_142d52c50_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v5;
    struct s_1459d6e40_0 *v4;
    struct s_142aa7020_0 *v6;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    v1 = a1->f0xfa_8;
    if (v1 > 14) {
        return;
    }
    if (!(((uint32_t)0x718d >> ((uint32_t)v1 & 0x1f)) & 1) || v1 > 11) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452e9060)(2, 141)   == 0) {
        return;
    }
    if (v2 < *(uint32_u *)&g_147c31fcc) {
        return;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140ad67e0)(*(uint64_u *)&g_14ab56e38, 141)   == 0) {
        v3 = *(uint64_u *)&g_14ab56e38;
        if (v3 == 0) {
            *(uint32_u *)&g_147c31fcc = v2 + *(uint32_u *)&g_14a94b15c;
            return;
        }
        if (sub_144eb3750(a1->f0x9c_32) == v3) {
            sub_1407d1e30(local_1f8);
            v4 = *(ptr_u *)&g_14ab56e38;
            *(uint32_u *)&local_d8[16] = 0xbc9189c3;
            sub_1459d6e40(v4, local_1f8);
            sub_1403c9020(local_d8);
            if (*(uint16_u *)&local_1f8[226] != 0) {
                v5 = *(uint64_u *)&local_1f8[216];
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
        }
    } else {
        v6 = *(ptr_u *)&g_14ab739c0;
        sub_142aa7a00(local_1f8, a1);
        sub_142aa7020(v6, local_1f8);
    }
    *(uint32_u *)&g_147c31fcc = v2 + *(uint32_u *)&g_14a94b15c;
    return;
}
