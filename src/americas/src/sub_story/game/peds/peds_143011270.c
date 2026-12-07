#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143011270.h"
#include "americas/src/sub_story/game/renderer/renderer_1411225b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fee980.h"

void sub_143011270(uint64_t a1, struct class_1463b7110 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463b7110;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
