#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4f90.h"
#include "americas/src/sub_story/game/streaming/streaming_14579a9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145ed4f90(uint64_t a1, struct class_1463cf720 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463cf720;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
