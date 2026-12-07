#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143303f90.h"

void sub_143303f90(uint64_t a1, struct class_1463f52f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463f52f0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x18_32 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
