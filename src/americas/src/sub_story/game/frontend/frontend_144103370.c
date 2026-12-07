#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144103370.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/physics/physics_1420b0ef0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1441058c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1441058d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1441058e0.h"
#include "americas/src/sub_story/game/task/ai_1457f6ae0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144103370(struct class_1465a8b10 *a1)
{
    struct s_144103370_33 *v1;

    v1 = (struct s_144103370_33 *)sub_1457f6ae0(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_1441058c0;
    v1->f0x18_64 = (uint64_t)sub_1441058d0;
    v1->f0x20_64 = (uint64_t)sub_1441058e0;
    v1->f0x58_64 = (uint64_t)sub_1420b0ef0;
    v1->f0x74_32 = 0xb5474ff3;
    v1->f0x80_32 = 0x201d7368;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aade8);
    return;
}
