#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143beba90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/text/text_141be4bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/physics/physics_141fcc820.h"
#include "americas/src/sub_story/game/task/ai_143beafd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440ce5d0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1463407a0::vf3(struct s_14000a5e0_0 *a2)
{
    struct s_143beba90_33 *v1;
    uint64_t v2, v3, v8;
    struct s_140b49020_0 *v4;
    uint32_t v5, v6;
    struct s_143beba90_37 *v7;
    void *v9;
    uint8_t local_148[44];
    uint8_t local_118[244];

    v1 = (struct s_143beba90_33 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    sub_141be4bf0(v1, this->f0x8_32);
    *(uint64_u *)local_148 = *(uint64_u *)&g_14ab56e38;
    *(uint32_u *)&local_148[8] = 0xffffffff;
    *(uint64_u *)&local_148[16] = 0;
    *(uint64_u *)&local_148[24] = 9;
    *(uint32_u *)&local_148[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint32_u *)&local_148[32] = 0;
    }
    *(uint32_u *)&local_148[36] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_148[36] = 0;
    }
    v4 = ((struct s_140040120_33 *)(*(ptr_u *)&g_1499a9f98));
    *(uint32_u *)local_118 = 0;
    *(uint32_u *)&local_148[40] = 0;
    *(uint128_u *)&local_118[8] = 0;
    *(uint32_u *)&local_118[24] = 0;
    *(uint128_u *)&local_118[32] = 0;
    *(uint32_u *)&local_118[48] = 0;
    *(uint128_u *)&local_118[56] = 0;
    *(uint32_u *)&local_118[72] = 0;
    *(uint128_u *)&local_118[80] = 0;
    *(uint32_u *)&local_118[96] = 0;
    *(uint128_u *)&local_118[104] = 0;
    *(uint32_u *)&local_118[120] = 0;
    *(uint128_u *)&local_118[128] = 0;
    *(uint32_u *)&local_118[144] = 0;
    *(uint128_u *)&local_118[152] = 0;
    *(uint32_u *)&local_118[168] = 0;
    *(uint32_u *)&local_118[192] = 0;
    *(uint128_u *)&local_118[176] = 0;
    *(uint32_u *)&local_118[216] = 0;
    *(uint128_u *)&local_118[200] = 0;
    *(uint32_u *)&local_118[240] = 0;
    *(uint128_u *)&local_118[224] = 0;
    sub_141c0ffa0(v4, ((struct s_1404f4210_35 *)(local_148)), this->f0x8_32, ((struct s_140253c20_33 *)(local_118)));
    if (*(uint32_u *)&local_118[240] != 1) {
        return;
    }
    if (*(uint32_u *)&local_118[16] != 5) {
        return;
    }
    v5 = *(uint32_u *)local_118;
    if (v5 == 0) {
        return;
    }
    v6 = v1->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v6) == 0) {
        v7 = (struct s_143beba90_37 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 34, 0, 1, 5);
        if (v7 == NULL) {
            return;
        }
        v8 = v7->f0x70_64;
        v9 = (void *)(((uint64_t)v7 + 31) & 0xfffffffffffffff0);
        if (v8 != 0) {
            ((fn_t)v8)(v9);
        }
        if (v9 != NULL) {
            *(uint32_u *)v9 = v5;
            *(ptr_u *)(((char *)(v9)) + 8) = v1;
        }
        v7->f0x60_64 = (uint64_t)sub_143beafd0;
        v7->f0x68_64 = (uint64_t)sub_1408d04c0;
        v7->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        sub_1440ce5d0(((struct s_141312a20_38 *)(sub_140a0aa60(v6))), v5);
    }
    return;
}
