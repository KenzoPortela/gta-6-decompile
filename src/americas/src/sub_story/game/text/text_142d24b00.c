#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142d24b00.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/animation/animation_142cc6ce0.h"

void sub_142d24b00(uint64_t a1, struct class_1466e55b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        sub_1418b7700((void *)a2 + 16);
        a2->f0xa0_32 = 0;
        a2->vt = (void *)&g_1466e55b0;
    }
    return;
}
