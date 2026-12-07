#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420f7270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_1420f7270(struct s_1420f7270_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v10, v11;
    bool v3, v6;
    uint32_t v4, v5, v8, v9, v12, v13;
    struct s_1451fcd90_0 *v7;
    uint64_t local_3f8;
    uint8_t local_3f0[20];
    uint8_t local_3d8[680];
    uint8_t local_5e[29];

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)sub_14506c3d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_3f0 = 0;
    *(uint64_u *)&local_3f0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_3f0[16] = 0;
    if ((uint8_t)sub_14132ad80(local_3f0, 0xa5d57520) == 0) {
        return;
    }
    v2 = sub_144db6340(a1->f0x9c_32);
    if (v2 == 0) {
        v3 = a1->f0xfa_8 == 8;
        v4 = v3 ? (uint32_t)0xcdfe9fc : 0x52a24aef;
        v5 = v3 ? (uint32_t)0xc02f811f : 0xd17d3640;
    } else if ((uint8_t)sub_1401a2a90(v2 + 1664, 0xabe4d46) != 0) {
        v4 = 0x2c5491ca;
        v5 = 0x3bab392;
    } else {
        v6 = a1->f0xfa_8 == 8;
        v4 = v6 ? (uint32_t)0xcdfe9fc : 0x52a24aef;
        v5 = v6 ? (uint32_t)0xc02f811f : 0xd17d3640;
    }
    sub_1452b3070(local_3d8);
    *(uint32_u *)&local_3d8[676] = 0;
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x80;
    v7 = *(ptr_u *)local_3f0;
    v8 = (uint8_t)a2 != 0 ? v5 : v4;
    v9 = (uint32_t)sub_1451fcdb0(v7);
    if (v9 == 0) {
        local_3f8 = 0xffffffffffffffff;
    } else if (v7 == NULL) {
        local_3f8 = 0xffffffffffffffff;
    } else {
        v10 = 0;
        v11 = v9 - 1;
        do {
            v12 = (uint32_t)(v10 + v11) >> 1;
            v13 = (uint32_t)sub_1451fcd90(v7, v12);
            if (v13 < v8) {
                v10 = v12 + 1;
            } else {
                if (v13 <= v8) {
                    sub_145213f90(&local_3f8, v7, *(uint32_u *)&local_3f0[12], v12);
                    goto L_1420f73b4;
                }
                v11 = v12 - 1;
            }
        } while ((int32_t)v10 <= (int32_t)v11);
        local_3f8 = 0xffffffffffffffff;
    }
L_1420f73b4:
    sub_141327fb0(v1, local_3f8, a1, local_3d8, 1, 0, 0, 0);
    sub_144de1380(local_5e);
    return;
}
