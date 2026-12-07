#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fc920.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401584b0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_144114210.h"
#include "americas/src/sub_story/game/peds/peds_144114220.h"
#include "americas/src/sub_story/game/streaming/streaming_144fff460.h"
#include "americas/src/sub_story/game/task/ai_1457f0030.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fc920(struct class_1465a8b10 *a1)
{
    struct s_1440fc920_33 *v1;

    v1 = (struct s_1440fc920_33 *)sub_1457f0030(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144114210;
    v1->f0x18_64 = (uint64_t)sub_144114220;
    v1->f0x20_64 = (uint64_t)sub_144114230;
    v1->f0x58_64 = (uint64_t)sub_144fff460;
    v1->f0x74_32 = 0xcde8a4ad;
    v1->f0x80_32 = 0xb70f4af0;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aae78);
    return;
}
