#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b2b780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/network/network_1417b2360.h"
#include "americas/src/sub_story/game/animation/animation_141d5d2d0.h"
#include "americas/src/sub_story/game/camera/camera_1438cef00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t sub_145b2b780(struct s_145b2b780_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v8, v11;
    uint64_t v2, v7;
    struct s_145b2b780_32 *v3;
    struct s_145b2b780_33 *v4;
    struct s_145b2b780_34 *v5;
    struct s_14134c740_0 *v6;
    struct s_145b2b780_35 *v9;
    struct s_1438cef00_0 *v10;
    uint8_t local_25[1];
    uint8_t local_24[4];

    v1 = a1->f0x9c_32;
    v2 = sub_144fa1860(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 3648) & 0x1c) != 0 || (*(uint8_t *)(v2 + 3657) & 8) != 0) {
            return 0;
        }
    }
    v3 = (struct s_145b2b780_32 *)sub_144eda820(v1);
    if (v3 != NULL && (v3->f0x12_8 & 0xc0) != 0) {
        return 0;
    }
    v4 = (struct s_145b2b780_33 *)sub_144d9f7c0(v1);
    if (v4 != NULL && v4->f0x1bd0_32 != -1) {
        return 0;
    }
    v5 = (struct s_145b2b780_34 *)sub_14520f7a0(v1);
    if (v5 != NULL && (v5->f0x10_32 & 0x200001) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141d5d2d0(a1, local_25, a3) != 0) {
        return 0;
    }
    v6 = (struct s_14134c740_0 *)sub_144f661b0(a1, 1);
    if (v6 != NULL) {
        if ((uint8_t)sub_14134c740(v6, 0, 0, 0, 0) == 0) {
            return 0;
        }
        v7 = 0;
    } else {
        v7 = v1;
    }
    if ((uint8_t)sub_140481200(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1404812f0(a1) != 0) {
        return 0;
    }
    v8 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v8) == 0) {
        return (v7 & 0xffffffffffffff00) | 1;
    }
    v9 = (struct s_145b2b780_35 *)sub_144da10f0(v8);
    if (v9 != NULL) {
        v10 = (struct s_1438cef00_0 *)sub_144f3ea40(v9->f0x650_64, 16);
        if (v10 != NULL) {
            if ((uint8_t)sub_1438cef00(v10, local_24, a2, 1) != 0) {
                return (v7 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
    }
    if (a3 != 0) {
        return (v7 & 0xffffffffffffff00) | 1;
    }
    v11 = (v7 & 0xffffffffffffff00) | (uint8_t)(sub_1417b2360(v8) != 0);
    return v11;
}
