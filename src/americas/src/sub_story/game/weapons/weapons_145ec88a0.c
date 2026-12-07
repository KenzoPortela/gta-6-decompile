#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec88a0.h"
#include "americas/src/sub_story/game/peds/peds_14204bff0.h"
#include "americas/src/sub_story/game/task/ai_142ce9690.h"

void sub_145ec88a0(uint64_t a1, struct class_146358f00 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146358f00;
    }
    return;
}
