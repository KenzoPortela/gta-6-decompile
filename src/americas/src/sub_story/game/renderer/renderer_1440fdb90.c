#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440fdb90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/peds/peds_144112680.h"
#include "americas/src/sub_story/game/peds/peds_1441126e0.h"
#include "americas/src/sub_story/game/peds/peds_1441126f0.h"
#include "americas/src/sub_story/game/peds/peds_144112700.h"
#include "americas/src/sub_story/game/stats/stats_144fc2330.h"
#include "americas/src/sub_story/game/task/ai_1457f0150.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fdb90(struct class_1465a8b10 *a1)
{
    struct s_1440fdb90_33 *v1;

    v1 = (struct s_1440fdb90_33 *)sub_1457f0150(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x40_64 = (uint64_t)sub_144112680;
    v1->f0x7c_64 = 0x1aef94ce7a0f9b89;
    v1->f0x0_64 = (uint64_t)sub_1441126e0;
    v1->f0x18_64 = (uint64_t)sub_1441126f0;
    v1->f0x20_64 = (uint64_t)sub_144112700;
    v1->f0x58_64 = (uint64_t)sub_144fc2330;
    v1->f0x74_32 = 0x9f0d03b3;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aae10);
    return;
}
