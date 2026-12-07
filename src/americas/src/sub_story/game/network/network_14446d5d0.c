#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14446d5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/network/network_1414d43f0.h"
#include "americas/src/sub_story/game/task/ai_1438a8e30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_14446d5d0(void *a1)
{
    uint128_t v1;
    struct s_14446d5d0_32 *v2;
    uint32_t v3, v6, v8;
    struct s_14446d5d0_33 *v4;
    struct s_14446d5d0_34 *v5;
    struct s_1414d43f0_0 *v7;
    uint8_t local_18[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return 0;
    }
    v2 = (struct s_14446d5d0_32 *)sub_14526e340(local_18);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_14446d5d0_33 *)sub_144da10f0(v3);
    if (v4 != NULL) {
        v5 = (struct s_14446d5d0_34 *)sub_144eb7510(v4->f0x650_64, 114);
        if (v5 != NULL) {
            if ((v5->f0x599_8 & 1) != 0) {
                return 0;
            }
            v6 = v5->f0xd0_32;
            if ((int32_t)(v6 << 7) > 201326591) {
                return 0;
            }
            if ((uint8_t)sub_140e23980(v5->f0x10_64, v6) != 0) {
                return 0;
            }
        }
    }
    v7 = (struct s_1414d43f0_0 *)sub_144fbf8e0(v3);
    v8 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if (v7 != NULL) {
        sub_14098c830(v7);
    }
    return v8;
}
