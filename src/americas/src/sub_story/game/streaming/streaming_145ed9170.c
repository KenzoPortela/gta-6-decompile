#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9170.h"
#include "americas/src/sub_story/game/peds/peds_1432df060.h"

void sub_145ed9170(uint64_t a1, struct class_1463e7700 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1463e7700;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
