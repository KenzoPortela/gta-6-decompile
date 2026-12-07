#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140784690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6d50.h"

void sub_140784690(struct s_140784690_0 *a1)
{
    uint32_t v1, v8, v11;
    struct s_144f02e30_0 *v2;
    struct s_140784690_32 *v3;
    struct s_140784690_33 *v4;
    void *v5;
    uint64_t v6;
    uint8_t v7, v13;
    struct s_140784690_34 *v9;
    struct s_140784690_35 *v10;
    struct s_140784690_36 *v12;
    struct s_140784690_37 *v14;
    struct s_140784690_38 *v15;
    struct s_1456d6d20_0 *v16;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140784690_32 *)sub_144f02e30(v2, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140784690_33 *)v3->f0x1250_64;
    if (v4 == NULL || v4->f0x480_32 != 13) {
        return;
    }
    v5 = (void *)v3 + 32;
    v6 = sub_145264d00(v5);
    v7 = 1;
    if ((int32_t)v6 >= 1) {
        v8 = 0;
        do {
            v9 = (struct s_140784690_34 *)sub_145264c40(v5, v8);
            if ((((void *)v9 == a1) | (v9 == NULL)) != 0) goto continue_b9;
            v10 = (struct s_140784690_35 *)sub_144da10f0(v9->f0x9c_32);
            if (v10 == NULL) goto continue_b9;
            if (sub_144f3ea40(v10->f0x650_64, 361) != 0) {
                v7 = 0;
                break;
            }
        continue_b9:
            v11 = v8 + 1;
            v8 = v11;
        } while ((uint32_t)v6 != v8);
    }
    v12 = (struct s_140784690_36 *)sub_144f3a220(v3->f0xe80_32);
    if ((((void *)v12 == a1) | (v12 == NULL)) != 0) {
        v13 = v7;
    } else {
        v14 = (struct s_140784690_37 *)sub_144da10f0(v12->f0x9c_32);
        if (v14 == NULL) {
            v13 = v7;
        } else {
            v13 = (sub_144f3ea40(v14->f0x650_64, 361) == 0) & v7;
        }
    }
    if (v13 == 0) {
        return;
    }
    v15 = (struct s_140784690_38 *)sub_144da10f0(v1);
    if (v15 == NULL || v15->f0xdb1_8 == 1) {
        sub_1456d6de0(v4);
        sub_1456d6d40(v4); return;
    }
    v16 = *(ptr_u *)(sub_1403e6780(sub_1403e6730(v1), 0) + 4688);
    sub_1456d6d50(v16);
    sub_1456d6d20(v16); return;
}
