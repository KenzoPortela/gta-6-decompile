#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448347b0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/task/ai_144834870.h"
#include "americas/src/sub_story/game/scene/scene_1454817c0.h"

void sub_1448347b0(struct s_1448347b0_0 *a1, uint32_t a2, uint64_t a3, float a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    v2 = a1->f0x1d68_64;
    a1->f0x118_64 = (uint64_t)sub_144834870;
    a1->f0x120_32 = 0;
    a1->f0x124_16 = 1280;
    a1->f0x123_8 = 1;
    sub_1454817c0(a1, (void *)a1 + 280);
    a1->f0x198_64 = (uint64_t)&g_148019590;
    a1->f0x1a0_32 = a2;
    a1->f0x1a8_64 = a1->f0x1d58_64;
    a1->f0x1e0_64 = v1;
    a1->f0x1e8_64 = a3;
    a1->f0x1f0_64 = v2;
    a1->f0x1f8_32 = 12;
    a1->f0x1fc_32 = as_u32(a4);
    return;
}
