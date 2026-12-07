#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440fd7c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/peds/peds_144112910.h"
#include "americas/src/sub_story/game/peds/peds_144112970.h"
#include "americas/src/sub_story/game/peds/peds_1452f1620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814090.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fd7c0(struct class_1465a8b10 *a1)
{
    struct s_1440fd7c0_33 *v1;

    v1 = (struct s_1440fd7c0_33 *)sub_145814090(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x40_64 = (uint64_t)sub_144112910;
    v1->f0x7c_64 = 0x8b4930c1feec11e1;
    v1->f0x0_64 = (uint64_t)class_146535210__vf2;
    v1->f0x18_64 = (uint64_t)sub_14052a6c0;
    v1->f0x20_64 = (uint64_t)sub_144112970;
    v1->f0x58_64 = (uint64_t)sub_1452f1620;
    v1->f0x74_32 = 0x27d82e72;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaf40);
    return;
}
