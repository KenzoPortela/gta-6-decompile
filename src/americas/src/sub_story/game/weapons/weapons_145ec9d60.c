#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9d60.h"
#include "americas/src/sub_story/game/task/ai_14204a5b0.h"
#include "americas/src/sub_story/game/task/ai_142ceed80.h"

void sub_145ec9d60(uint64_t a1, struct class_146354a00 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146354a00;
    }
    return;
}
