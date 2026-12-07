#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d27900.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/task/ai_142d278b0.h"

void sub_142d27900(uint64_t a1, struct class_1466e5610 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        sub_1418b7700((void *)a2 + 16);
        a2->f0xa0_32 = 0;
        a2->vt = (void *)&g_1466e5610;
    }
    return;
}
