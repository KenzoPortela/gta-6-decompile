#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f39c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bf210.h"
#include "americas/src/sub_story/game/text/text_144ca7830.h"

void sub_145f39c40(uint64_t a1, struct class_14671dfe8 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14671dfe8;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
