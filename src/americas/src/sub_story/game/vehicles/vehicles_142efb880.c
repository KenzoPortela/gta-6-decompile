#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142efb880.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142efb850.h"

void sub_142efb880(uint64_t a1, struct class_1463a85d0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463a85d0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
