#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9650.h"
#include "americas/src/sub_story/game/task/ai_14204ace0.h"
#include "americas/src/sub_story/game/peds/peds_1457a5080.h"

void sub_145ec9650(uint64_t a1, struct class_146356320 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146356320;
        *(uint128_u *)((void *)a2 + 20) = 0;
    }
    return;
}
