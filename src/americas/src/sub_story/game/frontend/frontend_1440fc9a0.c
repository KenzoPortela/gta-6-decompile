#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc9a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/peds/peds_144114180.h"
#include "americas/src/sub_story/game/peds/peds_1441141e0.h"
#include "americas/src/sub_story/game/peds/peds_1441141f0.h"
#include "americas/src/sub_story/game/peds/peds_144114200.h"
#include "americas/src/sub_story/game/audio/audio_1455933d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145809e80.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_1440fc9a0(struct class_1465a8b10 *a1)
{
    struct s_1440fc9a0_33 *v1;

    v1 = (struct s_1440fc9a0_33 *)sub_145809e80(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x40_64 = (uint64_t)sub_144114180;
    v1->f0x7c_64 = 0x84a6b343a03181d5;
    v1->f0x0_64 = (uint64_t)sub_1441141e0;
    v1->f0x18_64 = (uint64_t)sub_1441141f0;
    v1->f0x20_64 = (uint64_t)sub_144114200;
    v1->f0x58_64 = (uint64_t)sub_1455933d0;
    v1->f0x74_32 = 0xc84d77c2;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aae80);
    return;
}
