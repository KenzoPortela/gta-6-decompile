#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144102880.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162850.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/system/system_1441075f0.h"
#include "americas/src/sub_story/game/system/system_144107600.h"
#include "americas/src/sub_story/game/system/system_144107610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc9b50.h"
#include "americas/src/sub_story/game/task/ai_1457f69f0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144102880(struct class_1465a8b10 *a1)
{
    struct s_144102880_33 *v1;

    v1 = (struct s_144102880_33 *)sub_1457f69f0(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x0_64 = (uint64_t)sub_1441075f0;
    v1->f0x18_64 = (uint64_t)sub_144107600;
    v1->f0x20_64 = (uint64_t)sub_144107610;
    v1->f0x58_64 = (uint64_t)sub_144fc9b50;
    v1->f0x74_32 = 0x133871a0;
    v1->f0x80_32 = 0x86b20682;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab2f8);
    return;
}
