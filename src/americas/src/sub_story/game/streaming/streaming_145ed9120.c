#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9120.h"
#include "americas/src/sub_story/game/peds/peds_1432deef0.h"

void sub_145ed9120(uint64_t a1, struct class_1463e77c0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1463e77c0;
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 44) = v256(0, 0, 0, 0);
    }
    return;
}
