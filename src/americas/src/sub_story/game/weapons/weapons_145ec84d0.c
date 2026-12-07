#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec84d0.h"
#include "americas/src/sub_story/game/task/ai_142ce8c40.h"

void sub_145ec84d0(uint64_t a1, struct class_146359800 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146359800;
        a2->f0x14_64 = 0;
    }
    return;
}
