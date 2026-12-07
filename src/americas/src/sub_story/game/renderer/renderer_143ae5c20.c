#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae5c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed200.h"
#include "americas/src/sub_story/game/renderer/renderer_1412393a0.h"
#include "americas/src/sub_story/game/scene/scene_142075d90.h"
#include "americas/src/sub_story/game/peds/peds_142075e00.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/task/ai_14501d5c0.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"

void sub_143ae5c20(struct s_143ae5c20_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143ae5c20_32 *v2;
    void *v5, *v7;
    struct s_143ae5c20_33 *v6;
    struct s_143ae5c20_34 *v8;
    uint64_t v9;
    uint8_t v10;
    uint8_t local_58[22];
    uint8_t local_40[9];

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_143ae5c20_33 *)a1->f0x0_64;
    v7 = v5 + v3 * v2->f0x8_32;
    v8 = (struct s_143ae5c20_34 *)sub_144e258f0(v7);
    if (v8 == NULL) {
        sub_1412393a0(*(uint64_u *)&g_1498f14c0, v7);
        return;
    }
    if ((uint8_t)sub_144e34620(v8->f0x170_64) == 0) {
        sub_1454526b0(local_40, v8, 0);
        v9 = *(uint64_u *)local_40;
        v10 = *(uint8_t *)&local_40[8];
        *(uint64_u *)local_58 = 0;
        *(uint8_t *)&local_58[8] = 255;
        *(uint32_u *)&local_58[12] = 0xffffffff;
        *(uint8_t *)&local_58[16] = 0;
        *(uint16_u *)&local_58[20] = 0;
        sub_1406a2840(local_58);
        sub_1406a2840(local_40);
        if (v9 == 0) {
            if (v10 == 255) {
                sub_1412393a0(*(uint64_u *)&g_1498f14c0, v7);
                return;
            }
        }
    }
    if ((uint8_t)sub_142075e00(v7) == 0) {
        if (*(uint16_u *)(v7 + 146) != 0xffff) {
            sub_142075d90(v6->f0x8_64);
        }
    } else {
        sub_14501d5c0(v7, 0);
    }
    sub_1412393a0(*(uint64_u *)&g_1498f14c0, v7);
    return;
}
