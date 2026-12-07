#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be5690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/peds/peds_140997760.h"
#include "americas/src/sub_story/game/animation/animation_140e6d980.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144be5690(struct s_144be5690_0 *a1)
{
    uint64_t v1, v2;
    struct s_144be5690_32 *v3;
    uint32_t v4;
    struct s_1403e6780_0 *v5;
    struct s_140e6d980_0 *v6;
    struct s_144153660_1 *v7;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144be5690_32 *)sub_14526e340(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v4) != 0) {
        return;
    }
    v5 = (struct s_1403e6780_0 *)sub_1403e6730(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_140e6d980_0 *)sub_1403e6780(v5, 0);
    if (v6 != NULL) {
        sub_140997760((void *)v6 + 32, v3, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        sub_140e6d980(v6);
        sub_144f92f10(local_20, v3);
        v7 = (struct s_144153660_1 *)sub_1404df9f0(local_20);
        if (v7 != NULL) {
            sub_1404dfa50(v7, v3);
        }
        sub_1450422a0(local_20);
    }
    return;
}
