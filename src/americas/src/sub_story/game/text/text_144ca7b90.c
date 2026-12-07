#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ca7b90.h"
#include "americas/src/sub_story/game/peds/peds_1448b8e60.h"

void sub_144ca7b90(uint64_t a1, struct class_14671df68 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14671df68;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
