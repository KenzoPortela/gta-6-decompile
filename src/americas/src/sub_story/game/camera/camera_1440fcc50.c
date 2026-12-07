#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fcc50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140161e30.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/peds/peds_144113ef0.h"
#include "americas/src/sub_story/game/peds/peds_144113f50.h"
#include "americas/src/sub_story/game/peds/peds_144113f60.h"
#include "americas/src/sub_story/game/peds/peds_144113f70.h"
#include "americas/src/sub_story/game/renderer/renderer_145002320.h"
#include "americas/src/sub_story/game/task/ai_1457f0060.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fcc50(struct class_1465a8b10 *a1)
{
    struct s_1440fcc50_33 *v1;

    v1 = (struct s_1440fcc50_33 *)sub_1457f0060(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x40_64 = (uint64_t)sub_144113ef0;
    v1->f0x7c_64 = 0xe79395aa4c87b16e;
    v1->f0x0_64 = (uint64_t)sub_144113f50;
    v1->f0x18_64 = (uint64_t)sub_144113f60;
    v1->f0x20_64 = (uint64_t)sub_144113f70;
    v1->f0x58_64 = (uint64_t)sub_145002320;
    v1->f0x74_32 = 0xfff9f3c1;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaea8);
    return;
}
