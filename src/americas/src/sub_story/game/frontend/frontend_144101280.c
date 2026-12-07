#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144101280.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/frontend/frontend_14410a5b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14410a610.h"
#include "americas/src/sub_story/game/renderer/renderer_14410a620.h"
#include "americas/src/sub_story/game/streaming/streaming_14410a630.h"
#include "americas/src/sub_story/game/audio/audio_144eacc10.h"
#include "americas/src/sub_story/game/frontend/frontend_145887b60.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144101280(struct class_1465a8b10 *a1)
{
    struct s_144101280_33 *v1;

    v1 = (struct s_144101280_33 *)sub_145887b60(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410a5b0;
    v1->f0x7c_64 = 0x9805a29f85cc0cfa;
    v1->f0x0_64 = (uint64_t)sub_14410a610;
    v1->f0x18_64 = (uint64_t)sub_14410a620;
    v1->f0x20_64 = (uint64_t)sub_14410a630;
    v1->f0x58_64 = (uint64_t)sub_144eacc10;
    v1->f0x74_32 = 0xd1f075fe;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab218);
    return;
}
