#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144100240.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_1420b1070.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/physics/physics_14410d180.h"
#include "americas/src/sub_story/game/physics/physics_14410d1e0.h"
#include "americas/src/sub_story/game/physics/physics_14410d1f0.h"
#include "americas/src/sub_story/game/task/ai_1457b7fb0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144100240(struct class_1465a8b10 *a1)
{
    struct s_144100240_33 *v1;

    v1 = (struct s_144100240_33 *)sub_1457b7fb0(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x40_64 = (uint64_t)sub_14410d180;
    v1->f0x7c_64 = 0x5d0ed1590ff71501;
    v1->f0x0_64 = (uint64_t)sub_14410d1e0;
    v1->f0x18_64 = (uint64_t)sub_14410d1f0;
    v1->f0x20_64 = (uint64_t)sub_14410d200;
    v1->f0x58_64 = (uint64_t)sub_1420b1070;
    v1->f0x74_32 = 0xcf91cecf;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab138);
    return;
}
