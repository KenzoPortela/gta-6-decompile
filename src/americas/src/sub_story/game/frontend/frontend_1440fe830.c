#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fe830.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140d2ea30.h"
#include "americas/src/sub_story/game/physics/physics_1420b1110.h"
#include "americas/src/sub_story/game/camera/camera_1440fc2b0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_144111380.h"
#include "americas/src/sub_story/game/peds/peds_144111390.h"
#include "americas/src/sub_story/game/frontend/frontend_145805170.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fe830(struct class_1465a8b10 *a1)
{
    struct s_1440fe830_33 *v1;

    v1 = (struct s_1440fe830_33 *)sub_145805170(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x0_64 = (uint64_t)sub_144111380;
    v1->f0x18_64 = (uint64_t)sub_1440fc2b0;
    v1->f0x20_64 = (uint64_t)sub_144111390;
    v1->f0x58_64 = (uint64_t)sub_1420b1110;
    v1->f0x74_32 = 0xd6d51a56;
    v1->f0x80_32 = 0xb607d82c;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaff8);
    return;
}
