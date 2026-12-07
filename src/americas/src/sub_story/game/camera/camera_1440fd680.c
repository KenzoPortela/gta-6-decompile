#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fd680.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/peds/peds_144112a30.h"
#include "americas/src/sub_story/game/peds/peds_144112a90.h"
#include "americas/src/sub_story/game/peds/peds_144112aa0.h"
#include "americas/src/sub_story/game/peds/peds_144112ab0.h"
#include "americas/src/sub_story/game/peds/peds_144fe6640.h"
#include "americas/src/sub_story/game/task/ai_1456a4c80.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fd680(struct class_1465a8b10 *a1)
{
    struct s_1440fd680_33 *v1;

    v1 = (struct s_1440fd680_33 *)class_1465fb960__vf45((struct class_1465fb960 *)*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x40_64 = (uint64_t)sub_144112a30;
    v1->f0x7c_64 = 0x6dc5993228251987;
    v1->f0x0_64 = (uint64_t)sub_144112a90;
    v1->f0x18_64 = (uint64_t)sub_144112aa0;
    v1->f0x20_64 = (uint64_t)sub_144112ab0;
    v1->f0x58_64 = (uint64_t)sub_144fe6640;
    v1->f0x74_32 = 0xd815b859;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaf30);
    return;
}
