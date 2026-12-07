#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4b6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"
#include "americas/src/sub_story/game/renderer/renderer_141ceca60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_145a4b6f0(void *a1)
{
    uint64_t v1;

    v1 = sub_144f97130(8);
    if (v1 != 0) {
        *(ptr_u *)v1 = (void *)&g_14ab42e88;
    }
    *(uint64_u *)a1 = v1;
    sub_141ceca60(a1 + 8);
    return ((uint64_t (*)(FD_ANYARGS))sub_145a4b740)(sub_141962d00, sub_14186c9b0);
}

void sub_145a4b740(uint64_t a1, uint64_t a2)
{
    *(uint64_u *)&g_149fee6f0 = a1;
    *(uint64_u *)&g_149fee6f8 = a2;
    return;
}
