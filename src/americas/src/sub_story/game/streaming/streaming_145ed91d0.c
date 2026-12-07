#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed91d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432df690.h"

void sub_145ed91d0(uint64_t a1, struct class_1463e7580 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1463e7580;
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 48) = v256(0, 0, 0, 0);
    }
    return;
}
