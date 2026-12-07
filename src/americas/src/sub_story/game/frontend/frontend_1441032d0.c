#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1441032d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140500990.h"
#include "americas/src/sub_story/game/system/system_1405114b0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144105910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144105920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144105930.h"
#include "americas/src/sub_story/game/frontend/frontend_145809dc0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1441032d0(struct class_1465a8b10 *a1)
{
    struct s_1441032d0_33 *v1;

    v1 = (struct s_1441032d0_33 *)sub_145809dc0(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_144105910;
    v1->f0x18_64 = (uint64_t)sub_144105920;
    v1->f0x20_64 = (uint64_t)sub_144105930;
    v1->f0x58_64 = (uint64_t)sub_140500990;
    v1->f0x74_32 = 0x8b979d49;
    v1->f0x80_32 = 0x67ca9a42;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab368);
    return;
}
