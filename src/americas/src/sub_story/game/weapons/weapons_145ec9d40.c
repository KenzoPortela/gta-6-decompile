#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9d40.h"
#include "americas/src/sub_story/game/task/ai_14204a660.h"
#include "americas/src/sub_story/game/task/ai_142ceed00.h"

void sub_145ec9d40(uint64_t a1, struct class_146354a60 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146354a60;
    }
    return;
}
