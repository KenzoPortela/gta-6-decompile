#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edff40.h"
#include "americas/src/sub_story/game/network/network_14360d630.h"

void sub_145edff40(uint64_t a1, struct class_146479690 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_146479690;
        a2->f0x30_64 = 0;
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
    }
    return;
}
