#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440fe350.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/peds/peds_144111d10.h"
#include "americas/src/sub_story/game/peds/peds_144111d70.h"
#include "americas/src/sub_story/game/peds/peds_144111d80.h"
#include "americas/src/sub_story/game/peds/peds_144111d90.h"
#include "americas/src/sub_story/game/task/ai_144edc100.h"
#include "americas/src/sub_story/game/task/ai_1457f0120.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fe350(struct class_1465a8b10 *a1)
{
    struct s_1440fe350_33 *v1;

    v1 = (struct s_1440fe350_33 *)sub_1457f0120(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x40_64 = (uint64_t)sub_144111d10;
    v1->f0x7c_64 = 0x8fa3d0f37209aa6b;
    v1->f0x0_64 = (uint64_t)sub_144111d70;
    v1->f0x18_64 = (uint64_t)sub_144111d80;
    v1->f0x20_64 = (uint64_t)sub_144111d90;
    v1->f0x58_64 = (uint64_t)class_14633e180__vf72_off1;
    v1->f0x74_32 = 0xaa9885b0;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aafb8);
    return;
}
