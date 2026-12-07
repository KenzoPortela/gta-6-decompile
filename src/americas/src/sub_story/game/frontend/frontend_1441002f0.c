#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1441002f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/frontend/frontend_14410d0d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14410d130.h"
#include "americas/src/sub_story/game/frontend/frontend_14410d140.h"
#include "americas/src/sub_story/game/frontend/frontend_14410d150.h"
#include "americas/src/sub_story/game/audio/audio_144ecebd0.h"
#include "americas/src/sub_story/game/task/ai_1457f6a50.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1441002f0(struct class_1465a8b10 *a1)
{
    struct s_1441002f0_33 *v1;

    v1 = (struct s_1441002f0_33 *)sub_1457f6a50(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410d0d0;
    v1->f0x7c_64 = 0x90f90fa4635d2638;
    v1->f0x0_64 = (uint64_t)sub_14410d130;
    v1->f0x18_64 = (uint64_t)sub_14410d140;
    v1->f0x20_64 = (uint64_t)sub_14410d150;
    v1->f0x58_64 = (uint64_t)sub_144ecebd0;
    v1->f0x74_32 = 0xac994c14;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab140);
    return;
}
