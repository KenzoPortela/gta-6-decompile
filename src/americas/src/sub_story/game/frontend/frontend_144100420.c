#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144100420.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1407dd900.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/frontend/frontend_14410d000.h"
#include "americas/src/sub_story/game/frontend/frontend_14410d060.h"
#include "americas/src/sub_story/game/frontend/frontend_14410d070.h"
#include "americas/src/sub_story/game/frontend/frontend_14410d080.h"
#include "americas/src/sub_story/game/frontend/frontend_14503cd80.h"
#include "americas/src/sub_story/game/frontend/frontend_145809eb0.h"
#include "americas/src/sub_story/game/network/network_145dec020.h"

void sub_144100420(struct class_1465a8b10 *a1)
{
    struct s_144100420_33 *v1;

    v1 = (struct s_144100420_33 *)sub_145809eb0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410d000;
    v1->f0x7c_64 = 0x34a7dfd209679e5f;
    v1->f0x0_64 = (uint64_t)sub_14410d060;
    v1->f0x18_64 = (uint64_t)sub_14410d070;
    v1->f0x20_64 = (uint64_t)sub_14410d080;
    v1->f0x58_64 = (uint64_t)sub_14503cd80;
    v1->f0x74_32 = 0x888490a7;
    v1->f0x134_16 = (uint16_t)sub_145dec020(a1, *(uint64_u *)&g_1499ab150);
    return;
}
