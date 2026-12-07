#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec8800.h"
#include "americas/src/sub_story/game/task/ai_142ce94e0.h"

void sub_145ec8800(uint64_t a1, struct class_146359080 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146359080;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
    }
    return;
}
