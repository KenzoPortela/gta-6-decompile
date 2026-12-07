#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c8710.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1406ed210.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c87c0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa78a0.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/task/ai_145252bd0.h"

void sub_1410c8710(struct s_144fa78a0_0 *a1, struct s_1410c87c0_2 *a2)
{
    struct s_1410c8710_32 *v1;
    uint128_t v2;
    uint128_t local_78;
    uint8_t local_68[4];

    v1 = *(ptr_u *)&g_14a02cf00;
    if (v1 != NULL && v1->f0x7b0_64 != 0) {
        sub_1451a1110(local_68);
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_68, *(uint16_u *)&local_68[2]) != 0) {
            v2 = *(uint128_t *)&g_147531150;
            sub_144fa78a0(a1, local_68);
            local_78 = v2;
            sub_1410c87c0(&local_78, local_68, a2);
            return;
        }
    }
    sub_145252bd0(a2, a1, 1); return;
}
