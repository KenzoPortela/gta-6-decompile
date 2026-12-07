#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142890620.h"
#include "americas/src/sub_story/game/script/script_1428905e0.h"

void sub_142890620(uint64_t a1, struct class_1462fbbf0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1462fbbf0;
        *(uint128_u *)((void *)a2 + 8) = 0;
        a2->f0x18_8 = 0;
    }
    return;
}
