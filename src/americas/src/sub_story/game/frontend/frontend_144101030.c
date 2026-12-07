#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144101030.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140155970.h"
#include "americas/src/sub_story/game/camera/camera_140445470.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/frontend/frontend_14410ad70.h"
#include "americas/src/sub_story/game/system/system_145827b00.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144101030(struct class_1465a8b10 *a1)
{
    struct s_144101030_33 *v1;

    v1 = (struct s_144101030_33 *)sub_145827b00(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410ad70;
    v1->f0x7c_64 = 0xf2082653b671fe10;
    v1->f0x0_64 = (uint64_t)sub_14410add0;
    v1->f0x18_64 = (uint64_t)sub_14410ade0;
    v1->f0x20_64 = (uint64_t)sub_14410adf0;
    v1->f0x58_64 = (uint64_t)sub_140445470;
    v1->f0x74_32 = 0xf6fdc5ba;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab1f0);
    return;
}
