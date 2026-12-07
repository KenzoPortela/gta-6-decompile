#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1441029e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140433950.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82860.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/audio/audio_1441072a0.h"
#include "americas/src/sub_story/game/audio/audio_144107300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144107310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144107320.h"
#include "americas/src/sub_story/game/task/ai_1457b7320.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1441029e0(struct class_1465a8b10 *a1)
{
    struct s_1441029e0_33 *v1;

    v1 = (struct s_1441029e0_33 *)sub_1457b7320(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x40_64 = (uint64_t)sub_1441072a0;
    v1->f0x7c_64 = 0x73c59c89bc913ad6;
    v1->f0x0_64 = (uint64_t)sub_144107300;
    v1->f0x18_64 = (uint64_t)sub_144107310;
    v1->f0x20_64 = (uint64_t)sub_144107320;
    v1->f0x58_64 = (uint64_t)sub_140433950;
    v1->f0x74_32 = 0xdb6f92dd;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aadc8);
    return;
}
