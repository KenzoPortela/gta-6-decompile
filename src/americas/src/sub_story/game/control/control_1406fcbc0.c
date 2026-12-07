#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406fcbc0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/control/control_14097c000.h"

void sub_1406fcbc0(uint32_t a1)
{
    uint128_t v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_1474f7468 != a1), 1)) {
        *(uint32_u *)&g_1474f7468 = a1;
        ((void (*)(FD_ANYARGS))sub_1406fcbf0)(a1,   &v1);
        *(uint32_u *)&g_1474f746c = v1;
    }
    return;
}

void sub_1406fcbf0(uint32_t a1)
{
    (void)((uint32_t)sub_14097c150(a1) == 0);
    return;
}
