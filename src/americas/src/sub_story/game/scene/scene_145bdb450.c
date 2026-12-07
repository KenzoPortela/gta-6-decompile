#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdb450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd5fa0.h"
#include "americas/src/sub_story/game/scene/scene_145551ad0.h"

void sub_145bdb450(struct s_141dd5fa0_0 *a1, struct s_141dd5fa0_0 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_145bdb450_32 *v2;
    uint32_t v3;
    uint8_t local_22;
    uint8_t local_21;

    v1 = a4;
    local_21 = a3 & 3;
    sub_141dd5fa0(a2, &local_21, a4);
    if ((a3 & 1) == 0) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = ((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32;
        sub_145551ad0(*(uint64_u *)&g_14a9b3db0 + 2232, v3);
    }
    local_22 = 0;
    sub_141dd5fa0(a1, &local_22, a4);
    return;
}
