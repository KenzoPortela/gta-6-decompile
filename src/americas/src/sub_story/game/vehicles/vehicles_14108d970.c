#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108d970.h"

uint64_t sub_14108d970(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149844958;
    if (v1 == 0) {
        return 0;
    }
    return ((fn_t)v1)();
}
