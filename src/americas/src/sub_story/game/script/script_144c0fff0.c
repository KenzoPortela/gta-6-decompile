#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0fff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/script/script_1437e11d0.h"
#include "americas/src/sub_story/game/script/script_1437e13a0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144c0fff0(struct s_144c0fff0_0 *a1, uint32_t a2, struct s_144c0fff0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v2, v4, v5, v8;
    struct s_144c0fff0_32 *v3;
    struct s_1437e11d0_2 *v6;
    struct s_144c0fff0_33 *v7;
    uint8_t local_40[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144c0fff0_32 *)sub_14526e340(local_40);
    if (v3 == NULL) {
        return 0;
    }
    v4 = a3->f0x0_64;
    v5 = a3->f0x8_64;
    *(uint64_u *)local_40 = v4;
    *(uint64_u *)&local_40[8] = v5;
    if (v4 == 0) {
        return 0;
    }
    v6 = (struct s_1437e11d0_2 *)sub_140d35050(local_40);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_144c0fff0_33 *)sub_14074f4f0(v3->f0x9c_32);
    if (v7 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 10, 1, 1, 1, 1, 5);
        v7 = (struct s_144c0fff0_33 *)sub_14074f4f0(v3->f0x9c_32);
        if (v7 == NULL) {
            return 0;
        }
    }
    v8 = sub_1437e13a0(v7->f0x4c_32, v7->f0x50_64, a2);
    if ((uint8_t)v8 == 0) {
        sub_1437e11d0(v7, a2, v6, a5, a4 + 1, a6);
    }
    return ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
}
