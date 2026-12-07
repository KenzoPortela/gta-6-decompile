#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144101f90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1404b37b0.h"
#include "americas/src/sub_story/game/task/ai_1404c2e50.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/control/control_144108290.h"
#include "americas/src/sub_story/game/control/control_1441082f0.h"
#include "americas/src/sub_story/game/control/control_144108300.h"
#include "americas/src/sub_story/game/scene/scene_144efc6c0.h"
#include "americas/src/sub_story/game/task/ai_1457f6ab0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144101f90(struct class_1465a8b10 *a1)
{
    struct s_144101f90_33 *v1;

    v1 = (struct s_144101f90_33 *)sub_1457f6ab0(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x40_64 = (uint64_t)sub_144108290;
    v1->f0x7c_64 = 0x93607b3bc32caed6;
    v1->f0x0_64 = (uint64_t)class_146535270__vf2;
    v1->f0x18_64 = (uint64_t)sub_1441082f0;
    v1->f0x20_64 = (uint64_t)sub_144108300;
    v1->f0x58_64 = (uint64_t)sub_144efc6c0;
    v1->f0x74_32 = 0x254a9c70;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab2b0);
    return;
}
