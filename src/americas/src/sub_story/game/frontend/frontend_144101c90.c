#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144101c90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df560.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/frontend/frontend_1441086e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144108740.h"
#include "americas/src/sub_story/game/frontend/frontend_144108750.h"
#include "americas/src/sub_story/game/frontend/frontend_144108760.h"
#include "americas/src/sub_story/game/physics/physics_1452f1700.h"
#include "americas/src/sub_story/game/task/ai_1457f00f0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144101c90(struct class_1465a8b10 *a1)
{
    struct s_144101c90_33 *v1;

    v1 = (struct s_144101c90_33 *)sub_1457f00f0(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x40_64 = (uint64_t)sub_1441086e0;
    v1->f0x7c_64 = 0x7667e7afc845922f;
    v1->f0x0_64 = (uint64_t)sub_144108740;
    v1->f0x18_64 = (uint64_t)sub_144108750;
    v1->f0x20_64 = (uint64_t)sub_144108760;
    v1->f0x58_64 = (uint64_t)sub_1452f1700;
    v1->f0x74_32 = 0x4ccaf1ac;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aad80);
    return;
}
