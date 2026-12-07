#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fe5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140154640.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/peds/peds_144111850.h"
#include "americas/src/sub_story/game/peds/peds_1441118b0.h"
#include "americas/src/sub_story/game/peds/peds_1441118c0.h"
#include "americas/src/sub_story/game/peds/peds_1441118d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9a610.h"
#include "americas/src/sub_story/game/task/ai_1457f6a20.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fe5d0(struct class_1465a8b10 *a1)
{
    struct s_1440fe5d0_33 *v1;

    v1 = (struct s_1440fe5d0_33 *)sub_1457f6a20(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x40_64 = (uint64_t)sub_144111850;
    v1->f0x7c_64 = 0x1796642a2523d2f3;
    v1->f0x0_64 = (uint64_t)sub_1441118b0;
    v1->f0x18_64 = (uint64_t)sub_1441118c0;
    v1->f0x20_64 = (uint64_t)sub_1441118d0;
    v1->f0x58_64 = (uint64_t)sub_144f9a610;
    v1->f0x74_32 = 0x711291c3;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aafd8);
    return;
}
