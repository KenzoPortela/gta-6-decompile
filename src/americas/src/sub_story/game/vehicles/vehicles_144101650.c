#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144101650.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1407e0720.h"
#include "americas/src/sub_story/game/physics/physics_1420b0fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/peds/peds_144109f80.h"
#include "americas/src/sub_story/game/task/ai_144109fe0.h"
#include "americas/src/sub_story/game/task/ai_144109ff0.h"
#include "americas/src/sub_story/game/task/ai_14410a000.h"
#include "americas/src/sub_story/game/scene/scene_145850ad0.h"
#include "americas/src/sub_story/game/network/network_145dec070.h"

void sub_144101650(struct class_1465a8b10 *a1)
{
    struct s_144101650_33 *v1;

    v1 = (struct s_144101650_33 *)sub_145850ad0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_144109f80;
    v1->f0x7c_64 = 0x5ae2a3bae669ff16;
    v1->f0x0_64 = (uint64_t)sub_144109fe0;
    v1->f0x18_64 = (uint64_t)sub_144109ff0;
    v1->f0x20_64 = (uint64_t)sub_14410a000;
    v1->f0x58_64 = (uint64_t)sub_1420b0fd0;
    v1->f0x74_32 = 0xc99068c8;
    v1->f0x134_16 = (uint16_t)sub_145dec070(a1, *(uint64_u *)&g_1499ab248);
    return;
}
