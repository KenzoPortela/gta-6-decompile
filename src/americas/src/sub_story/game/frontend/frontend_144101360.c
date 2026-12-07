#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144101360.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/stats/stats_1407e12e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/task/ai_14410a4f0.h"
#include "americas/src/sub_story/game/task/ai_14410a550.h"
#include "americas/src/sub_story/game/peds/peds_14410a560.h"
#include "americas/src/sub_story/game/system/system_14410a570.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458050e0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144101360(struct class_1465a8b10 *a1)
{
    struct s_144101360_33 *v1;

    v1 = (struct s_144101360_33 *)sub_1458050e0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410a4f0;
    v1->f0x7c_64 = 0x5b093c917a198b6d;
    v1->f0x0_64 = (uint64_t)sub_14410a550;
    v1->f0x18_64 = (uint64_t)sub_14410a560;
    v1->f0x20_64 = (uint64_t)sub_14410a570;
    v1->f0x58_64 = (uint64_t)sub_14501cc50;
    v1->f0x74_32 = 0x6772f024;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab220);
    return;
}
