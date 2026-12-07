#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144101410.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1405554e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/task/ai_14410a440.h"
#include "americas/src/sub_story/game/task/ai_14410a4a0.h"
#include "americas/src/sub_story/game/audio/audio_14410a4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14410a4c0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/task/ai_1457f6a20.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144101410(struct class_1465a8b10 *a1)
{
    struct s_144101410_33 *v1;

    v1 = (struct s_144101410_33 *)sub_1457f6a20(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410a440;
    v1->f0x7c_64 = 0xaf0c4f7552255417;
    v1->f0x0_64 = (uint64_t)sub_14410a4a0;
    v1->f0x18_64 = (uint64_t)sub_14410a4b0;
    v1->f0x20_64 = (uint64_t)sub_14410a4c0;
    v1->f0x58_64 = (uint64_t)sub_14501cc40;
    v1->f0x74_32 = 0x8c319a64;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab228);
    return;
}
