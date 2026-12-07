#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fe680.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/peds/peds_144111730.h"
#include "americas/src/sub_story/game/peds/peds_144111790.h"
#include "americas/src/sub_story/game/peds/peds_1441117a0.h"
#include "americas/src/sub_story/game/stats/stats_144fc3de0.h"
#include "americas/src/sub_story/game/frontend/frontend_145805140.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fe680(struct class_1465a8b10 *a1)
{
    struct s_1440fe680_33 *v1;

    v1 = (struct s_1440fe680_33 *)sub_145805140(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x40_64 = (uint64_t)sub_144111730;
    v1->f0x7c_64 = 0xb7971598fa295805;
    v1->f0x0_64 = (uint64_t)sub_144111790;
    v1->f0x18_64 = (uint64_t)sub_1441117a0;
    v1->f0x20_64 = (uint64_t)sub_1441117b0;
    v1->f0x58_64 = (uint64_t)sub_144fc3de0;
    v1->f0x74_32 = 0x1da8493f;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aafe0);
    return;
}
