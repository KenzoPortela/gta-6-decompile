#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ee0a40.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/script/script_1436434d0.h"

void sub_145ee0a40(uint64_t a1, struct class_146483d60 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_146483d60;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
