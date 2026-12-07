#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e2600.h"

void sub_145ed9580(uint64_t a1, struct class_1463e6940 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1463e6940;
        a2->f0x10_32 = 0;
        *(uint128_u *)((void *)a2 + 24) = 0;
    }
    return;
}
