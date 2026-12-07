#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"

void sub_141d32e10(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_149974a84 == 0), 1)) {
        v1 = *(uint64_u *)&g_14abb6918;
        *(uint8_t *)&g_149974a84 = 1;
        if (v1 != 0) {
            *(uint64_u *)&g_14abbe7d8 = v1;
        }
    }
    return;
}
