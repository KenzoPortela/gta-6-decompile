#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144834a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144834b30.h"
#include "americas/src/sub_story/game/scene/scene_1454817c0.h"

void sub_144834a70(struct s_144834a70_0 *a1, uint32_t a2, uint64_t a3, float a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    v2 = a1->f0x1d60_64;
    a1->f0x218_64 = (uint64_t)sub_144834b30;
    a1->f0x220_32 = 0;
    a1->f0x224_16 = 1280;
    a1->f0x223_8 = 1;
    sub_1454817c0(a1, (void *)a1 + 536);
    a1->f0x298_64 = (uint64_t)&g_148018580;
    a1->f0x2a0_32 = a2;
    a1->f0x2a8_64 = a1->f0x1d58_64;
    a1->f0x2e0_64 = v1;
    a1->f0x2e8_64 = a3;
    a1->f0x2f0_64 = v2;
    a1->f0x2f8_32 = 12;
    a1->f0x2fc_32 = as_u32(a4);
    return;
}
