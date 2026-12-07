#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fda60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151920.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_1441127c0.h"
#include "americas/src/sub_story/game/scene/scene_1441127d0.h"
#include "americas/src/sub_story/game/peds/peds_1441127e0.h"
#include "americas/src/sub_story/game/stats/stats_144fc22d0.h"
#include "americas/src/sub_story/game/task/ai_1457f00f0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fda60(struct class_1465a8b10 *a1)
{
    struct s_1440fda60_33 *v1;

    v1 = (struct s_1440fda60_33 *)sub_1457f00f0(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x0_64 = (uint64_t)sub_1441127c0;
    v1->f0x18_64 = (uint64_t)sub_1441127d0;
    v1->f0x20_64 = (uint64_t)sub_1441127e0;
    v1->f0x58_64 = (uint64_t)sub_144fc22d0;
    v1->f0x74_32 = 0x2592280a;
    v1->f0x80_32 = 0x2e753d43;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaf58);
    return;
}
