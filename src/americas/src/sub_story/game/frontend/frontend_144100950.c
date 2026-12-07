#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144100950.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/renderer/renderer_14410c0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14410c150.h"
#include "americas/src/sub_story/game/renderer/renderer_14410c160.h"
#include "americas/src/sub_story/game/renderer/renderer_14410c170.h"
#include "americas/src/sub_story/game/task/ai_144ed28a0.h"
#include "americas/src/sub_story/game/task/ai_1457f6ae0.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144100950(struct class_1465a8b10 *a1)
{
    struct s_144100950_33 *v1;

    v1 = (struct s_144100950_33 *)sub_1457f6ae0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410c0f0;
    v1->f0x7c_64 = 0x913a77dc542bbc7e;
    v1->f0x0_64 = (uint64_t)sub_14410c150;
    v1->f0x18_64 = (uint64_t)sub_14410c160;
    v1->f0x20_64 = (uint64_t)sub_14410c170;
    v1->f0x58_64 = (uint64_t)sub_144ed28a0;
    v1->f0x74_32 = 0x8441fbad;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab190);
    return;
}
