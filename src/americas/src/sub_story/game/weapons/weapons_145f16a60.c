#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f16a60.h"
#include "americas/src/sub_story/game/peds/peds_1420ed5b0.h"
#include "americas/src/sub_story/game/task/ai_14442a2a0.h"

void sub_145f16a60(uint64_t a1, struct class_146601d30 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146601d30;
    }
    return;
}
