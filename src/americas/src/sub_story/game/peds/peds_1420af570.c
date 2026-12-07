#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420af570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140fe0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1420af570(struct s_1420af570_0 *a1, struct s_1420af570_1 *a2, uint32_t a3)
{
    struct s_1420af570_33 *v1, *v10;
    struct s_144ffa120_0 *v2;
    struct s_1420af570_34 *v3;
    struct s_1420af570_35 *v4;
    uint64_t v5, v8, v12;
    struct s_1420af570_36 *v6, *v7;
    uint32_t v9;
    uint128_t v11;
    uint8_t local_58[16];
    uint8_t local_48[24];

    if ((a3 & 0xfffffffe) == 2) {
        v1 = (struct s_1420af570_33 *)a1->f0x8_64;
        v2 = (struct s_144ffa120_0 *)sub_144f20050(a2->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1420af570_34 *)sub_144ffa120(v2, v1);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_1420af570_35 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = sub_144f14c70(v4->f0x14_32, 1);
        }
        if (a3 != 2 && (uint8_t)v5 == 0) {
            v6 = (struct s_1420af570_36 *)sub_144f013e0(a2->f0x9c_32);
            v7 = v6;
            goto L_b20;
        }
        if (a3 != 2) {
            v8 = sub_144fd5390(v3->f0x50_32);
            v9 = (uint8_t)v8 == 0 ? *(uint32_u *)&g_14abbef40 - v3->f0x1c4_32 : 0;
        } else {
            v9 = (v3->f0x215_8 & 2) == 0 ? *(uint32_u *)&g_14abbef40 - v3->f0x1a8_32 : 0;
        }
        if (v9 > (uint32_t)sub_144dc06c0(a1->f0x6c4_32)) {
            return 0;
        }
    }
    v6 = (struct s_1420af570_36 *)sub_144f013e0(a2->f0x9c_32);
    if (a3 - 1 <= 1) {
        v10 = (struct s_1420af570_33 *)a1->f0x8_64;
        v7 = (struct s_1420af570_36 *)sub_1401ee510(*(uint64_u *)&g_149dc5c30, a2);
        if (v7 != NULL) {
            v7 = (struct s_1420af570_36 *)sub_140082c90(a2, 32, v10);
            if ((uint32_t)(uint64_t)v7 != 0) {
                return 0;
            }
        }
        if (v6 == NULL) {
            return 1;
        }
        if ((uint8_t)sub_140ba7a50(v6, v10) != 0) {
            return 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = 8192;
        v12 = (uint64_t)local_48;
        goto L_b16;
    }
    v7 = v6;
L_b20:
    if (a3 - 3 > 1 || v6 == NULL) {
        return 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = 0x4000;
    v12 = (uint64_t)local_58;
L_b16:
    *(uint128_t *)v12 = v11;
    v7 = (struct s_1420af570_36 *)sub_144fdf380(*(uint32_u *)(v6->f0x58_64 + 156), v12);
    if ((uint8_t)(uint64_t)v7 != 0) {
        return 0;
    }
    return 1;
}
