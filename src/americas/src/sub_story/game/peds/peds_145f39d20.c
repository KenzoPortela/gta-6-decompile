#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f39d20.h"
#include "americas/src/sub_story/game/peds/peds_1448b8e60.h"
#include "americas/src/sub_story/game/text/text_144ca7e10.h"

void sub_145f39d20(uint64_t a1, struct class_14671df28 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14671df28;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
