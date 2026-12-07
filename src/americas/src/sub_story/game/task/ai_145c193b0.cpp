#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c193b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_14363ec20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/text/text_14554ada0.h"

struct s_140001440_32 *class_14647e890::vf1(struct s_14004dc20_0 *a2)
{
    struct s_145c193f0_0 *v1;

    v1 = (struct s_145c193f0_0 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140001440_32 *)(sub_145c193f0(v1, this->f0x10_32, this->f0x14_32)));
}

uint64_t sub_145c193f0(struct s_145c193f0_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_145c193f0_32 *v1;
    uint32_t v2, v5, v8, v9, v10, v12, v14, v15, v16, v18, v20, v21, v23, v24, v26, v27, v28, v30;
    uint8_t v3, v4;
    uint64_t v6, v31;
    bool v7, v11, v13, v17, v19, v22, v25, v29;
    uint8_t local_48[16];

    v1 = (struct s_145c193f0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_1406d3bd0(v1->f0x18_32, 0) == 0) {
        v2 = v1->f0x14_32;
        v3 = (uint8_t)sub_144f14c70(v2, 1);
        v4 = (uint8_t)sub_144f14c70(v2, 2);
    } else {
        v4 = 0;
        v3 = 0;
    }
    if (a2 != 1) {
        v5 = a2 - 2;
        if (v5 > 3) {
            v6 = 0x9072a713;
        } else {
            switch ((uint64_t)v5) {
            case 0:
                sub_14554ada0(v1, ((struct s_140341340_1 *)(&g_14a954e40)));
                v7 = v4 == 0;
                v8 = 0xd827c3db;
                v9 = 0x86c9eb50;
                v10 = 0x8c31a98;
                v11 = v3 == 0;
                v12 = v7 ? v8 : v9;
                v6 = v11 ? v12 : v10;
                goto L_b6;
            case 1:
                sub_14554ada0(v1, ((struct s_140341340_1 *)(&g_14a954e60)));
                v13 = v4 == 0;
                v14 = 0xaba49932;
                v15 = 0xa915baa2;
                v16 = 0x6cb208a0;
                v17 = v3 == 0;
                v18 = v13 ? v14 : v15;
                v6 = v17 ? v18 : v16;
                goto L_b6;
            case 2:
                sub_14554ada0(v1, ((struct s_140341340_1 *)(&g_14a954e50)));
                v19 = v4 == 0;
                v20 = 0xfff7e7a4;
                v21 = 0xae5197db;
                break;
            case 3:
                sub_14554ada0(v1, ((struct s_140341340_1 *)(&g_14a94ff78)));
                v19 = v4 == 0;
                v20 = 0xbd8817db;
                v21 = 0xae5197db;
                break;
            default:
                __unreachable();
            }
            v22 = v3 == 0;
            v23 = 0x3593cf09;
            v24 = v19 ? v20 : v21;
            v6 = v22 ? v24 : v23;
        }
    } else {
        sub_14554ada0(v1, ((struct s_140341340_1 *)(&g_14aaf3f98)));
        v25 = v4 == 0;
        v26 = 0x9072a713;
        v27 = 0x67f65ca9;
        v28 = 0x43fb099e;
        v29 = v3 == 0;
        v30 = v25 ? v26 : v27;
        v6 = v29 ? v30 : v28;
    }
L_b6:
    v1->f0x171_8 = v1->f0x171_8 | 2;
    *(uint64_u *)&local_48[8] = 2;
    *(uint64_u *)local_48 = 0x3f000000bf800000;
    sub_140e232d0(v1, v6, 3, a3, 0, 0, ((uint64_t)(local_48)));
    v31 = sub_144eea730(v1, 0, 0);
    if ((uint8_t)v31 == 0) {
        v1 = (struct s_145c193f0_32 *)v31;
    } else {
        v1 = (struct s_145c193f0_32 *)sub_144e2c700(v1, ((struct s_144e2c710_1 *)(sub_144ecfea0(v1))));
    }
    return (uint64_t)v1;
}
