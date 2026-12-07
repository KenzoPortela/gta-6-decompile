#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c6c740.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_143c6c740(struct class_14653b5d0 *a1, struct s_1410968e0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    if ((a1->f0xca_8 & 1) != 0) {
        v1 = 1;
    } else {
        v2 = (uint32_t)sub_141096210(a1, a2);
        if (v2 == (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
            return;
        }
        v1 = v2;
    }
    sub_14546c910(a1, v1); return;
}
