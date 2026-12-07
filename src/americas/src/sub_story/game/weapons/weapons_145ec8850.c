#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec8850.h"
#include "americas/src/sub_story/game/system/system_14204c060.h"
#include "americas/src/sub_story/game/task/ai_142ce95a0.h"

void sub_145ec8850(uint64_t a1, struct class_146358fc0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146358fc0;
    }
    return;
}
