#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144102960.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de40.h"
#include "americas/src/sub_story/game/physics/physics_1409eac50.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144107330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144107340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144107350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814120.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144102960(struct class_1465a8b10 *a1)
{
    struct s_144102960_33 *v1;

    v1 = (struct s_144102960_33 *)sub_145814120(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_144107330;
    v1->f0x18_64 = (uint64_t)sub_144107340;
    v1->f0x20_64 = (uint64_t)sub_144107350;
    v1->f0x58_64 = (uint64_t)sub_14041de40;
    v1->f0x74_32 = 0xeb478a39;
    v1->f0x80_32 = 0x362211a5;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab308);
    return;
}
