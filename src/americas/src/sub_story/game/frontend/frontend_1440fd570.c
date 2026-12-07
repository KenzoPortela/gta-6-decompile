#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fd570.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/physics/physics_1420b1120.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/peds/peds_144112b80.h"
#include "americas/src/sub_story/game/peds/peds_144112be0.h"
#include "americas/src/sub_story/game/peds/peds_144112bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145809f40.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fd570(struct class_1465a8b10 *a1)
{
    struct s_1440fd570_33 *v1;

    v1 = (struct s_1440fd570_33 *)sub_145809f40(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x40_64 = (uint64_t)sub_144112b80;
    v1->f0x7c_64 = 0x9b50689afb4c80f8;
    v1->f0x0_64 = (uint64_t)sub_144112be0;
    v1->f0x18_64 = (uint64_t)sub_144112bf0;
    v1->f0x20_64 = (uint64_t)sub_144112c00;
    v1->f0x58_64 = (uint64_t)sub_1420b1120;
    v1->f0x74_32 = 0xba8e96f2;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaf20);
    return;
}
