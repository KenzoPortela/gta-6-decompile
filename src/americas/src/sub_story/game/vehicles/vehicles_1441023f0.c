#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1441023f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140557b50.h"
#include "americas/src/sub_story/game/scene/scene_140975ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144107a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144107a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144107a90.h"
#include "americas/src/sub_story/game/physics/physics_144107aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814060.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1441023f0(struct class_1465a8b10 *a1)
{
    struct s_1441023f0_33 *v1;

    v1 = (struct s_1441023f0_33 *)sub_145814060(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x40_64 = (uint64_t)sub_144107a20;
    v1->f0x7c_64 = 0x8d8d43aa198a333;
    v1->f0x0_64 = (uint64_t)sub_144107a80;
    v1->f0x18_64 = (uint64_t)sub_144107a90;
    v1->f0x20_64 = (uint64_t)sub_144107aa0;
    v1->f0x58_64 = (uint64_t)sub_140557b50;
    v1->f0x74_32 = 0x20af909e;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab2c0);
    return;
}
