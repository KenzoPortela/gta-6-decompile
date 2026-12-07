#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f39e50.h"
#include "americas/src/sub_story/game/peds/peds_14024fa60.h"
#include "americas/src/sub_story/game/script/script_144cac8a0.h"

void sub_145f39e50(uint64_t a1, struct class_14671d7a0 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)((void *)a2 + 8) = 0;
        a2->vt = (void *)&g_14671d7a0;
    }
    return;
}
