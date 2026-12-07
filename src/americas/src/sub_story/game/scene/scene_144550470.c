#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144550470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

uint64_t sub_144550470(void *a1)
{
    struct s_144550470_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144550470_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0x2c719ad);
        if (v1 != NULL) {
            return v1->f0x10_64;
        }
    }
    return 0;
}

void sub_1445504b0(struct class_1462e68f0 *a1, struct s_1445504b0_1 *a2, uint32_t a3)
{
    void *v1, *v2;
    uint32_t v3, v5, v8, v9;
    struct s_1451fcd90_0 *v4;
    uint64_t v6, v7;
    uint64_t local_3f8;
    uint8_t local_3f0[20];
    uint8_t local_3d8[680];
    uint8_t local_5e[29];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    if (sub_144550470(sub_14506c3d0(a2->f0x9c_32)) == 0) {
        return;
    }
    v1 = (void *)VCALL(a2, 44)(a2);
    v2 = (void *)class_1462e68f0__vf44(a1);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    *(uint64_u *)local_3f0 = 0;
    *(uint64_u *)&local_3f0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_3f0[16] = 0;
    if ((uint8_t)sub_1453c08a0(local_3f0, *(uint64_u *)(VCALL(v1, 61)(v1)   + 64)) == 0) {
        return;
    }
    v3 = (uint8_t)a3 != 0 ? (uint32_t)0xdae4daba : 0x46a8d9a3;
    sub_1452b3070(local_3d8);
    *(uint32_u *)&local_3d8[676] = 0;
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x80;
    v4 = *(ptr_u *)local_3f0;
    v5 = (uint32_t)sub_1451fcdb0(v4);
    if (v5 != 0 && v4 != NULL) {
        v6 = 0;
        v7 = v5 - 1;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = (uint32_t)sub_1451fcd90(v4, v8);
            if (v9 < v3) {
                v6 = v8 + 1;
            } else {
                if (v9 <= v3) {
                    sub_145213f90(&local_3f8, v4, *(uint32_u *)&local_3f0[12], v8);
                    goto L_144550600;
                }
                v7 = v8 - 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
    }
    local_3f8 = 0xffffffffffffffff;
L_144550600:
    sub_141327fb0(v2, local_3f8, a1, local_3d8, 1, 0, 0, 0);
    sub_144de1380(local_5e);
    return;
}
