#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144100620.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b80cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/physics/physics_14410c960.h"
#include "americas/src/sub_story/game/physics/physics_14410c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14410c9d0.h"
#include "americas/src/sub_story/game/physics/physics_14410c9e0.h"
#include "americas/src/sub_story/game/task/ai_145593340.h"
#include "americas/src/sub_story/game/frontend/frontend_145805140.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144100620(struct class_1465a8b10 *a1)
{
    struct s_144100620_33 *v1;

    v1 = (struct s_144100620_33 *)sub_145805140(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410c960;
    v1->f0x7c_64 = 0xa901ffb363d37256;
    v1->f0x0_64 = (uint64_t)sub_14410c9c0;
    v1->f0x18_64 = (uint64_t)sub_14410c9d0;
    v1->f0x20_64 = (uint64_t)sub_14410c9e0;
    v1->f0x58_64 = (uint64_t)sub_145593340;
    v1->f0x74_32 = 0x682ab84d;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab168);
    return;
}
