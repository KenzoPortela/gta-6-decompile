#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144102700.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/network/network_1405509a0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/system/system_144107680.h"
#include "americas/src/sub_story/game/system/system_144107690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1441076a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145805230.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144102700(struct class_1465a8b10 *a1)
{
    struct s_144102700_33 *v1;

    v1 = (struct s_144102700_33 *)sub_145805230(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_144107680;
    v1->f0x18_64 = (uint64_t)sub_144107690;
    v1->f0x20_64 = (uint64_t)sub_1441076a0;
    v1->f0x58_64 = (uint64_t)sub_1405509a0;
    v1->f0x74_32 = 0x799daf18;
    v1->f0x80_32 = 0xc43d8db4;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab2e0);
    return;
}
