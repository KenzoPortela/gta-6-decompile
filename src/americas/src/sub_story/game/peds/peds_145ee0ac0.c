#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ee0ac0.h"
#include "americas/src/sub_story/game/task/ai_1415347d0.h"
#include "americas/src/sub_story/game/script/script_143645600.h"

void sub_145ee0ac0(uint64_t a1, struct class_14647dbc0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_14647dbc0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
