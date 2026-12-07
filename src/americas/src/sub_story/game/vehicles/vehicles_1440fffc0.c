#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440fffc0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_140441160.h"
#include "americas/src/sub_story/game/animation/animation_1418e6c80.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/physics/physics_14410da60.h"
#include "americas/src/sub_story/game/frontend/frontend_14410da70.h"
#include "americas/src/sub_story/game/frontend/frontend_14410da80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458140f0.h"
#include "americas/src/sub_story/game/network/network_145dec070.h"

void sub_1440fffc0(struct class_1465a8b10 *a1)
{
    struct s_1440fffc0_33 *v1;

    v1 = (struct s_1440fffc0_33 *)sub_1458140f0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x0_64 = (uint64_t)sub_14410da60;
    v1->f0x18_64 = (uint64_t)sub_14410da70;
    v1->f0x20_64 = (uint64_t)sub_14410da80;
    v1->f0x58_64 = (uint64_t)sub_140441160;
    v1->f0x74_32 = 0xa1752e99;
    v1->f0x80_32 = 0x8dec37cd;
    v1->f0x134_16 = (uint16_t)sub_145dec070(a1, *(uint64_u *)&g_1499ab118);
    return;
}
