#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144102250.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140432cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140511190.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/physics/physics_144107db0.h"
#include "americas/src/sub_story/game/renderer/renderer_144107dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144107dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145809e80.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144102250(struct class_1465a8b10 *a1)
{
    struct s_144102250_33 *v1;

    v1 = (struct s_144102250_33 *)sub_145809e80(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_144107db0;
    v1->f0x18_64 = (uint64_t)sub_144107dc0;
    v1->f0x20_64 = (uint64_t)sub_144107dd0;
    v1->f0x58_64 = (uint64_t)sub_140432cb0;
    v1->f0x74_32 = 0xdf2218ee;
    v1->f0x80_32 = 0x62efde0d;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab2b8);
    return;
}
