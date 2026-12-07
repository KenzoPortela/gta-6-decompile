#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1441019f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401620e0.h"
#include "americas/src/sub_story/game/peds/peds_1407bb000.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/frontend/frontend_1441090d0.h"
#include "americas/src/sub_story/game/audio/audio_1441090e0.h"
#include "americas/src/sub_story/game/audio/audio_1450547f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145809dc0.h"
#include "americas/src/sub_story/game/network/network_145dec070.h"

void sub_1441019f0(struct class_1465a8b10 *a1)
{
    struct s_1441019f0_33 *v1;

    v1 = (struct s_1441019f0_33 *)sub_145809dc0(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x40_64 = (uint64_t)sub_1407bb000;
    v1->f0x7c_64 = 0x928b190f60f4999f;
    v1->f0x0_64 = (uint64_t)sub_1441090d0;
    v1->f0x18_64 = (uint64_t)sub_1441090e0;
    v1->f0x20_64 = (uint64_t)sub_1441090f0;
    v1->f0x58_64 = (uint64_t)sub_1450547f0;
    v1->f0x74_32 = 0xa4c76600;
    v1->f0x134_16 = (uint16_t)sub_145dec070(a1, *(uint64_u *)&g_1499ab280);
    return;
}
