#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2d5e0.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"

void sub_142d2d5e0(uint64_t a1, struct class_146371070 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_146371070;
        a2->f0x10_64 = 0;
        sub_1418b7700((void *)a2 + 32);
        a2->f0xb0_32 = 0;
    }
    return;
}
