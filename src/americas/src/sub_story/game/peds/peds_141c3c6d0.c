#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c3c6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14100f000.h"
#include "americas/src/sub_story/game/scene/scene_1418f83c0.h"
#include "americas/src/sub_story/game/scene/scene_1418f83e0.h"
#include "americas/src/sub_story/game/peds/peds_141c3c7e0.h"
#include "americas/src/sub_story/game/task/ai_142d06ed0.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_141c3c6d0(struct s_141c3c6d0_0 *a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint128_t v1;
    uint8_t v2, v4;
    uint64_t v3;
    void *v5, *v7;
    uint32_t v6;
    uint128_t local_68;
    uint128_t local_58;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)&g_14a9d6090) & v_fcmp_ole32x4(*(uint128_t *)&g_14a9d6080, v1)) & 7) != 0) {
        return;
    }
    v2 = a6;
    v3 = sub_1452da260(a1);
    if (v3 != 0) {
        v4 = a5;
        v5 = (void *)(v3 + 7024);
        local_58 = *(uint128_t *)a2;
        sub_141c3c7e0(v5, v4, &local_58, a3, 0, 0);
        sub_1418f83c0(v5, v4, a4);
        sub_1418f83e0(a1);
    }
    if (v2 != 0) {
        v6 = a1->f0x9c_32;
        if ((uint8_t)sub_144e72530(v6) != 0) {
            if ((uint8_t)sub_144e70fe0(v6) == 0) {
                v7 = (void *)(sub_144fab120(v6) + 24);
                local_68 = *(uint128_t *)a2;
                sub_142d06ed0(v7, &local_68, a3);
            }
        }
    }
    return;
}
