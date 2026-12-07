#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fdcc0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140152390.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_144112320.h"
#include "americas/src/sub_story/game/peds/peds_144112330.h"
#include "americas/src/sub_story/game/peds/peds_144112340.h"
#include "americas/src/sub_story/game/task/ai_144ff66f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458052c0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fdcc0(struct class_1465a8b10 *a1)
{
    struct s_1440fdcc0_33 *v1;

    v1 = (struct s_1440fdcc0_33 *)sub_1458052c0(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x0_64 = (uint64_t)sub_144112320;
    v1->f0x18_64 = (uint64_t)sub_144112330;
    v1->f0x20_64 = (uint64_t)sub_144112340;
    v1->f0x58_64 = (uint64_t)sub_144ff66f0;
    v1->f0x74_32 = 0x102c9bfa;
    v1->f0x80_32 = 0x2790ef8e;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaf68);
    return;
}
