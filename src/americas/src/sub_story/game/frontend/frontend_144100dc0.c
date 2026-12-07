#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144100dc0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb00.h"
#include "americas/src/sub_story/game/network/network_140550d70.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/frontend/frontend_14410b3a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14410b400.h"
#include "americas/src/sub_story/game/physics/physics_14410b410.h"
#include "americas/src/sub_story/game/physics/physics_14410b420.h"
#include "americas/src/sub_story/game/system/system_145827bc0.h"
#include "americas/src/sub_story/game/network/network_145dec070.h"

void sub_144100dc0(struct class_1465a8b10 *a1)
{
    struct s_144100dc0_33 *v1;

    v1 = (struct s_144100dc0_33 *)sub_145827bc0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410b3a0;
    v1->f0x7c_64 = 0xedd5f8005cb19e8f;
    v1->f0x0_64 = (uint64_t)sub_14410b400;
    v1->f0x18_64 = (uint64_t)sub_14410b410;
    v1->f0x20_64 = (uint64_t)sub_14410b420;
    v1->f0x58_64 = (uint64_t)sub_14041bb00;
    v1->f0x74_32 = 0xf36e1f28;
    v1->f0x134_16 = (uint16_t)sub_145dec070(a1, *(uint64_u *)&g_1499ab1d0);
    return;
}
