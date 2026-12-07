#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fea860.h"
#include "americas/src/sub_story/game/renderer/renderer_141fea820.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_141fea860(struct s_141fea860_0 *a1)
{
    uint64_t v1;

    a1->f0xb271_8 = a1->f0xb271_8 | 0x20;
    v1 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(a1->f0xb170_32, (uint32_t)v1) > 0x240c83ff) {
        a1->f0xb170_32 = (uint32_t)sub_144fd53c0();
    }
    return;
}
