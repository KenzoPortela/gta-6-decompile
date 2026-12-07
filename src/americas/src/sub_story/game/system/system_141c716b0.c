#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c716b0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/system/system_141c716f0.h"

void sub_141c716b0(struct s_141c716b0_0 *a1)
{
    uint8_t v1, v2;

    v1 = a1->f0x1b8_8;
    v2 = (v1 == 0) & a1->f0x1bc_8;
    a1->f0x1b8_8 = v1 > 10 ? (uint32_t)v1 : 10;
    if (v2 == 1) {
        sub_141c716f0(a1); return;
    }
    return;
}
