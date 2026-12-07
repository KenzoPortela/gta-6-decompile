#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fd600.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140456e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/peds/peds_144112ac0.h"
#include "americas/src/sub_story/game/peds/peds_144112ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_145809d90.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fd600(struct class_1465a8b10 *a1)
{
    struct s_1440fd600_33 *v1;

    v1 = (struct s_1440fd600_33 *)sub_145809d90(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144112ac0;
    v1->f0x18_64 = (uint64_t)sub_144112ad0;
    v1->f0x20_64 = (uint64_t)sub_144112ae0;
    v1->f0x58_64 = (uint64_t)sub_140456e50;
    v1->f0x74_32 = 0x6db2656d;
    v1->f0x80_32 = 0xbffbff4d;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaf28);
    return;
}
