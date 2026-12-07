#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144102780.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/camera/camera_1440fc390.h"
#include "americas/src/sub_story/game/system/system_144107650.h"
#include "americas/src/sub_story/game/system/system_144107660.h"
#include "americas/src/sub_story/game/system/system_144107670.h"
#include "americas/src/sub_story/game/network/network_144f51ae0.h"
#include "americas/src/sub_story/game/task/ai_1457f6a20.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144102780(struct class_1465a8b10 *a1)
{
    struct s_144102780_33 *v1;

    v1 = (struct s_144102780_33 *)sub_1457f6a20(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_144107650;
    v1->f0x18_64 = (uint64_t)sub_144107660;
    v1->f0x20_64 = (uint64_t)sub_144107670;
    v1->f0x58_64 = (uint64_t)sub_144f51ae0;
    v1->f0x74_32 = 0xfe2cc5bd;
    v1->f0x80_32 = 0x15eea5a8;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab2e8);
    return;
}
