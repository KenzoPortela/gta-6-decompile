#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144100130.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1409f5960.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/physics/physics_14410d640.h"
#include "americas/src/sub_story/game/physics/physics_14410d6a0.h"
#include "americas/src/sub_story/game/physics/physics_14410d6b0.h"
#include "americas/src/sub_story/game/physics/physics_14410d6c0.h"
#include "americas/src/sub_story/game/audio/audio_145593350.h"
#include "americas/src/sub_story/game/task/ai_1457f0090.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144100130(struct class_1465a8b10 *a1)
{
    struct s_144100130_33 *v1;

    v1 = (struct s_144100130_33 *)sub_1457f0090(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410d640;
    v1->f0x7c_64 = 0xe5fdb7f07f815fe6;
    v1->f0x0_64 = (uint64_t)sub_14410d6a0;
    v1->f0x18_64 = (uint64_t)sub_14410d6b0;
    v1->f0x20_64 = (uint64_t)sub_14410d6c0;
    v1->f0x58_64 = (uint64_t)sub_145593350;
    v1->f0x74_32 = 0xa420a450;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab130);
    return;
}
