#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144101ef0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/control/control_144108330.h"
#include "americas/src/sub_story/game/control/control_144108340.h"
#include "americas/src/sub_story/game/control/control_144108350.h"
#include "americas/src/sub_story/game/network/network_144f51a80.h"
#include "americas/src/sub_story/game/frontend/frontend_1458052c0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144101ef0(struct class_1465a8b10 *a1)
{
    struct s_144101ef0_33 *v1;

    v1 = (struct s_144101ef0_33 *)sub_1458052c0(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_144108330;
    v1->f0x18_64 = (uint64_t)sub_144108340;
    v1->f0x20_64 = (uint64_t)sub_144108350;
    v1->f0x58_64 = (uint64_t)sub_144f51a80;
    v1->f0x74_32 = 0x64f4243c;
    v1->f0x80_32 = 0x1569bee3;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab2a8);
    return;
}
