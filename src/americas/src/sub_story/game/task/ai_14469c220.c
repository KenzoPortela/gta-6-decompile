#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14469c220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/task/ai_1412eb360.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/audio/audio_141b970d0.h"
#include "americas/src/sub_story/game/task/ai_1436b09e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"

int32_t sub_14469c220(struct s_14469c220_0 *a1, uint32_t a2, uint32_t a3, struct s_1412eb360_0 *a4, uint8_t a5)
{
    struct s_14469c220_32 *v1;
    struct s_14469c220_33 *v2;
    uint8_t v3, v6;
    struct s_14469c220_34 *v4;
    struct s_14469c220_35 *v5;
    struct s_1412eb360_1 *v7;
    uint64_t v8, v14;
    uint32_t v9, v13;
    struct s_14469c220_36 *v10;
    struct s_14469c220_37 *v11;
    struct s_1453f7240_0 *v12;
    uint64_t local_1e0;
    uint8_t local_1d8[32];
    uint8_t local_1b8[16];
    uint8_t local_1a8[384];

    v1 = (struct s_14469c220_32 *)sub_140629100(*(uint64_u *)&g_14a9b3e18, 0x22f37175);
    if (v1 != NULL) {
        v2 = (struct s_14469c220_33 *)sub_140d23170(*(uint64_u *)&g_14a9b3e18, a3, a4);
        if (v2 != NULL) {
            if ((uint8_t)sub_1403d3f40(v1->f0x2e8_16, v1->f0x2ea_8, v2->f0x2e8_16, v2->f0x2ea_8) != 0) {
                return 0;
            }
        }
    }
    v3 = a5;
    if ((uint8_t)sub_1413c4920(a1, 0, 1, 1) != 0) {
        v4 = (struct s_14469c220_34 *)sub_1413c4a40(a1);
        if (((v4 != NULL) & (a2 == 2) & v3) != 1) {
            return 0;
        }
        v5 = (struct s_14469c220_35 *)v4->f0x128_64;
        if (v5 == NULL || (v5->f0xbf_8 & 0x10) == 0) {
            return 0;
        }
        if (sub_1413a8340(v4->f0x220_32, v4->f0x270_8) != (uint64_t)a4) {
            return 0;
        }
        return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    }
    v6 = v3 ^ 1;
    if (((a1->f0x134_8 >> 6) & v6) != 0) {
        return 0;
    }
    v7 = (struct s_1412eb360_1 *)a1->f0x10_64;
    v8 = sub_1412eb360(a4, v7, 0);
    v9 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    if (((uint8_t)v8 | v6) != 0) {
        return v9;
    }
    v10 = (struct s_14469c220_36 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    if (v10 != NULL) {
        if ((uint8_t)sub_144f988c0(v10->f0x9c_32) != 0) {
            v11 = *(ptr_u *)&g_14a9ec5b0;
            *(ptr_u *)&local_1b8[8] = local_1a8;
            local_1e0 = (uint64_t)v10;
            *(uint64_u *)local_1b8 = 48;
            v12 = (struct s_1453f7240_0 *)v11->f0x8_64;
            *(ptr_u *)local_1d8 = &local_1e0;
            *(ptr_u *)&local_1d8[8] = (void *)sub_1436b09e0;
            *(ptr_u *)&local_1d8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_1d8[24] = (void *)sub_140004380;
            sub_140846950(v12, v7, local_1b8, local_1d8);
            v13 = *(uint32_u *)&local_1b8[4];
            *(uint32_u *)&local_1b8[4] = 0;
            v14 = *(uint64_u *)&local_1b8[8];
            if ((uint64_t)local_1a8 != v14 && v14 != 0) {
                sub_144d9c130(v14);
            }
            if (v13 != 0) {
                return 0;
            }
            return v9;
        }
    }
    if ((uint32_t)sub_141088f70(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v7) == 0) {
        return v9;
    }
    return 0;
}
