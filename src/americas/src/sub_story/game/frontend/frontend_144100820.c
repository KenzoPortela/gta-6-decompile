#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144100820.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98d30.h"
#include "americas/src/sub_story/game/physics/physics_1420b1000.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/frontend/frontend_14410c1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14410c230.h"
#include "americas/src/sub_story/game/frontend/frontend_14410c240.h"
#include "americas/src/sub_story/game/frontend/frontend_1458051a0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"
#include "americas/src/sub_story/game/network/network_145f03920.h"

void sub_144100820(struct class_1465a8b10 *a1)
{
    struct s_144100820_33 *v1;

    v1 = (struct s_144100820_33 *)sub_1458051a0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410c1d0;
    v1->f0x7c_64 = 0x6bdda0204642c1c2;
    v1->f0x0_64 = (uint64_t)sub_145f03920;
    v1->f0x18_64 = (uint64_t)sub_14410c230;
    v1->f0x20_64 = (uint64_t)sub_14410c240;
    v1->f0x58_64 = (uint64_t)sub_1420b1000;
    v1->f0x74_32 = 0xd8de22b5;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab188);
    return;
}
