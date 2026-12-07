#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285cec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/peds/peds_14471a530.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"

void sub_14285cec0(struct s_14285cec0_0 *a1, uint32_t a2)
{
    struct s_14285cec0_32 *v1;
    struct s_14285cec0_33 *v2;
    uint32_t v3, v9, v14;
    void *v4;
    uint64_t v5, v6;
    struct s_14285cec0_34 *v7;
    struct s_14285cec0_35 *v8;
    struct s_14285cec0_36 *v10;
    struct s_14285cec0_37 *v11;
    struct s_14285cec0_38 *v12;
    struct s_14285cec0_39 *v13;
    uint8_t local_40[16];

    v1 = (struct s_14285cec0_32 *)sub_144eb0080(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14285cec0_33 *)v1->f0x58_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x14_32 == 0) {
        return;
    }
    *(uint32_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0;
    sub_1453b7790(local_40);
    v3 = v2->f0x14_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x18_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            if (a1->f0x4_32 == a1->f0x0_32) break;
            v7 = *(ptr_u *)(v4 + v6);
            if (v7 == NULL) goto continue_b21;
            if ((v7->f0x59_8 & 8) == 0) goto continue_b21;
            v8 = (struct s_14285cec0_35 *)sub_14075a460(v7);
            if (v8 == NULL || v8->f0x30_8 != 3) goto continue_b21;
            if ((uint8_t)sub_144e23920(v8->f0x9c_32) != 0) goto continue_b21;
            if ((uint8_t)sub_1450a0e20(v8, 0) != 0) goto continue_b21;
            v9 = v8->f0x9c_32;
            v10 = (struct s_14285cec0_36 *)sub_144fa1860(v9);
            if (v10 != NULL && (v10->f0xe59_8 & 0x10) != 0) goto continue_b21;
            v11 = (struct s_14285cec0_37 *)sub_144e23bb0(v9);
            if (v11 != NULL) {
                if ((~v11->f0x10_32 & 0x2000001) == 0) goto continue_b21;
            }
            v12 = (struct s_14285cec0_38 *)sub_144da10f0(v9);
            if (v12 != NULL) {
                v13 = (struct s_14285cec0_39 *)sub_144f3ea40(v12->f0x650_64, 167);
                if (v13 == NULL) goto continue_b21;
                if ((uint8_t)sub_14471a530(v13->f0xd0_32) != 0 || (v13->f0x1ec_8 & 3) != 0) goto continue_b21;
            }
            v14 = a1->f0x4_32;
            a1->f0x4_32 = v14 + 1;
            *(ptr_u *)((void *)a1 + ((uint64_t)v14 << 3) + 8) = v8;
        continue_b21:
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    while (*(uint32_u *)local_40 != 0) {
        sub_1453b77c0(local_40);
    }
    return;
}
