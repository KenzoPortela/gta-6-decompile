#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fd250.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd960.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/peds/peds_1441130b0.h"
#include "americas/src/sub_story/game/peds/peds_144113110.h"
#include "americas/src/sub_story/game/peds/peds_144113120.h"
#include "americas/src/sub_story/game/frontend/frontend_145809d60.h"
#include "americas/src/sub_story/game/network/network_145dec020.h"

void sub_1440fd250(struct class_1465a8b10 *a1)
{
    struct s_1440fd250_33 *v1;

    v1 = (struct s_1440fd250_33 *)sub_145809d60(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x40_64 = (uint64_t)sub_1441130b0;
    v1->f0x7c_64 = 0x86cec4d575cae3f5;
    v1->f0x0_64 = (uint64_t)sub_144113110;
    v1->f0x18_64 = (uint64_t)sub_144113120;
    v1->f0x20_64 = (uint64_t)sub_144113130;
    v1->f0x58_64 = (uint64_t)sub_1405cd960;
    v1->f0x74_32 = 0x6159961d;
    v1->f0x134_16 = (uint16_t)sub_145dec020(a1, *(uint64_u *)&g_1499aaf00);
    return;
}
