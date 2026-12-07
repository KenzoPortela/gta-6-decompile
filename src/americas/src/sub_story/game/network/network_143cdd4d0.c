#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143cdd4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14100f000.h"
#include "americas/src/sub_story/game/scene/scene_1418f83c0.h"
#include "americas/src/sub_story/game/scene/scene_1418f83e0.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/task/ai_142d06ed0.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_143cdd4d0(struct s_143cdd4d0_0 *a1, void *a2, uint128_t a3, float a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint128_t v1;
    uint8_t v2, v4, v5;
    uint64_t v3;
    void *v6, *v8;
    uint32_t v7;
    uint128_t local_78;
    uint128_t local_68;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)&g_14a9d6090) & v_fcmp_ole32x4(*(uint128_t *)&g_14a9d6080, v1)) & 7) != 0) {
        return;
    }
    v2 = a7;
    v3 = sub_1452da260(a1);
    if (v3 != 0) {
        v4 = a6;
        v5 = a5;
        v6 = (void *)(v3 + 7024);
        local_68 = *(uint128_t *)a2;
        sub_1427865c0(v6, v4, &local_68, a3, a4);
        sub_1418f83c0(v6, v4, v5);
        sub_1418f83e0(a1);
    }
    if (v2 != 0) {
        v7 = a1->f0x9c_32;
        if ((uint8_t)sub_144e72530(v7) != 0) {
            if ((uint8_t)sub_144e70fe0(v7) == 0) {
                v8 = (void *)(sub_144fab120(v7) + 24);
                local_78 = *(uint128_t *)a2;
                sub_142d06ed0(v8, &local_78, a3);
            }
        }
    }
    return;
}
