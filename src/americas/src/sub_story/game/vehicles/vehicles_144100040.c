#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144100040.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1407e0980.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/physics/physics_14410d9d0.h"
#include "americas/src/sub_story/game/physics/physics_14410da30.h"
#include "americas/src/sub_story/game/physics/physics_14410da40.h"
#include "americas/src/sub_story/game/physics/physics_14410da50.h"
#include "americas/src/sub_story/game/scene/scene_144f80770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814120.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144100040(struct class_1465a8b10 *a1)
{
    struct s_144100040_33 *v1;

    v1 = (struct s_144100040_33 *)sub_145814120(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410d9d0;
    v1->f0x7c_64 = 0x4e97e4f6ebdfa8a3;
    v1->f0x0_64 = (uint64_t)sub_14410da30;
    v1->f0x18_64 = (uint64_t)sub_14410da40;
    v1->f0x20_64 = (uint64_t)sub_14410da50;
    v1->f0x58_64 = (uint64_t)sub_144f80770;
    v1->f0x74_32 = 0x91daec09;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab120);
    return;
}
