#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1417285d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/text/text_140f1f4e0.h"
#include "americas/src/sub_story/game/peds/peds_140fcc180.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b975d0.h"
#include "americas/src/sub_story/game/physics/physics_1446673a0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b8c0.h"
#include "americas/src/sub_story/game/stats/stats_145aab8f0.h"

void sub_1417285d0(struct class_14665cbc0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if (sub_145049640(v1) != 0) {
        if ((uint8_t)sub_144e23920(v1) != 0) {
            sub_141728610(a1); return;
        }
    }
    return;
}

void sub_141728610(struct class_14665cbc0 *a1)
{
    struct s_14588b9c0_1 *v1;
    struct s_141728610_32 *v2;
    struct s_141728610_33 *v3;
    uint32_t v4, v7, v8, v9, v11;
    uint64_t v5, v6, v13, v14, v15;
    uint8_t v10;
    struct s_141728610_34 *v12;
    uint32_t local_54;
    uint8_t local_50[8];

    if ((a1->f0x132_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_14588b9c0_1 *)sub_140fcc180(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141728610_32 *)a1->f0x10_64;
    v3 = (struct s_141728610_33 *)sub_144db7b80(v2->f0x9c_32);
    v4 = v3->f0x10_32;
    if ((v4 >> 29) & 1) {
        v5 = a1->f0x130_64;
        if (((uint8_t)v5 & 0x10) == 0) {
            a1->f0x130_64 = v5 | 0x10;
        }
    }
    if ((v4 >> 30) & 1) {
        v6 = a1->f0x130_64;
        if (((uint8_t)v6 & 8) == 0) {
            a1->f0x130_64 = v6 | 8;
        }
    }
    v7 = v2->f0x9c_32;
    v8 = (v4 >> 30) & 1;
    v9 = (v4 >> 29) & 1;
    v10 = (uint8_t)sub_144e71090(v7);
    if ((v10 != 0 ? v8 : v9) != 0) {
        return;
    }
    if (v10 == 0) {
        if ((uint8_t)sub_141b975d0(v7) == 0 || (v3->f0x15_8 & 8) == 0) {
            v11 = v7;
        } else {
            v12 = (struct s_141728610_34 *)sub_144ef6280(v7);
            if (v12 == NULL) {
                v11 = v7;
            } else {
                v12->f0x35_8 = v12->f0x35_8 & 0xf7;
                v11 = v2->f0x9c_32;
            }
        }
        sub_1417e0260(v11, local_50);
        sub_140019da0(*(uint32_u *)&local_50[4], &local_54);
        sub_14588b9c0(v2, v1, local_54);
        sub_144667a90(a1->f0x10_64, a1->f0x130_64);
        v13 = a1->f0x130_64;
        if (((uint8_t)v13 & 0x10) != 0) {
            return;
        }
        v14 = v13 | 0x10;
    } else {
        sub_145aab8f0(v2, v1, 1, 0);
        v15 = a1->f0x130_64;
        if (((uint8_t)v15 & 8) != 0) {
            return;
        }
        v14 = v15 | 8;
    }
    a1->f0x130_64 = v14;
    return;
}
