#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14068ab70.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_14280ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ebae0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1427fa510(struct s_1427fa510_0 *a1)
{
    struct s_1427fa510_32 *v1;
    uint64_t v2, v6, v9;
    struct s_1427fa510_33 *v3;
    uint32_t v4, v7;
    struct s_1427fa510_34 *v5;
    uint8_t v8;
    uint128_t local_38;

    v1 = (struct s_1427fa510_32 *)sub_144fa1860(a1->f0x9c_32);
    if (*(uint8_t *)&g_1478b1b1c == 0 && (v1->f0xe66_8 & 0x10) == 0) {
        return;
    }
    if ((uint8_t)sub_14280f140(a1, v1) == 0) {
        if ((a1->f0xb2_8 & 0x40) != 0) {
            sub_140d106e0(a1);
            sub_140d10680(a1); return;
        }
    } else {
        v2 = v1->f0xe48_64 & 0x400000000;
        if ((a1->f0xb2_8 & 0x40) != 0) {
            v3 = (struct s_1427fa510_33 *)sub_14068ab70(a1, 1);
        } else {
            v3 = (struct s_1427fa510_33 *)sub_14280ed60(a1, v2 >> 34);
        }
        if (v3 == NULL) {
            return;
        }
        v4 = a1->f0x9c_32;
        v5 = (struct s_1427fa510_34 *)sub_144db7b80(v4);
        if (v5 != NULL) {
            if (*(uint8_t *)&g_1478b1b1c == 1) {
                v6 = sub_144e23920(v4);
                if ((uint8_t)v6 != v3->f0x6d_8) {
                    sub_1439f05e0(v3, (uint8_t)v6);
                }
                v7 = v5->f0x14_32 & 4;
                v8 = v7 >> 2;
                if ((uint8_t)(v7 >> 2) != v3->f0x6c_8) {
                    sub_1439f05d0(v3, v8);
                }
            }
            v9 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
            if (v2 == 0 && (uint8_t)v9 == 0) {
                sub_14280f380(a1, v5);
            }
        }
        if ((uint8_t)sub_14280f460(a1->f0x9c_32, a1->f0xec_32) != 0) {
            local_38 = 0;
            sub_1439efff0(a1, &local_38);
        }
    }
    return;
}
