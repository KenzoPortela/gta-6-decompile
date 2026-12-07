#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142971ce0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

void sub_142971ce0(struct s_142971ce0_0 *a1)
{
    struct s_142971ce0_32 *v1;

    v1 = (struct s_142971ce0_32 *)sub_144edb7b0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v1->f0x15d1_8 = v1->f0x15d1_8 & 0xf7;
    }
    a1->f0xe50_8 = a1->f0xe50_8 | 1;
    return;
}
