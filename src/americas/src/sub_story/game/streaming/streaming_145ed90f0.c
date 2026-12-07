#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed90f0.h"
#include "americas/src/sub_story/game/peds/peds_1432dee70.h"

void sub_145ed90f0(uint64_t a1, struct class_1463e7820 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1463e7820;
        a2->f0x10_32 = 0;
        *(uint128_u *)((void *)a2 + 24) = 0;
    }
    return;
}
