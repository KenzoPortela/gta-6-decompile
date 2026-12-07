#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440fdef0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401557b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/peds/peds_1441120f0.h"
#include "americas/src/sub_story/game/peds/peds_144112150.h"
#include "americas/src/sub_story/game/peds/peds_144112160.h"
#include "americas/src/sub_story/game/peds/peds_144112170.h"
#include "americas/src/sub_story/game/task/ai_144ff68d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457907c0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fdef0(struct class_1465a8b10 *a1)
{
    struct s_1440fdef0_33 *v1;

    v1 = (struct s_1440fdef0_33 *)sub_1457907c0(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x40_64 = (uint64_t)sub_1441120f0;
    v1->f0x7c_64 = 0x3e1c1aa83fe04ebf;
    v1->f0x0_64 = (uint64_t)sub_144112150;
    v1->f0x18_64 = (uint64_t)sub_144112160;
    v1->f0x20_64 = (uint64_t)sub_144112170;
    v1->f0x58_64 = (uint64_t)sub_144ff68d0;
    v1->f0x74_32 = 0x58606de9;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaf80);
    return;
}
