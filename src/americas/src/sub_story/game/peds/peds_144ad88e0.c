#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ad88e0.h"

void sub_144ad88e0(uint64_t a1, struct s_144ad88e0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        *(uint64_u *)((void *)a2 + 16) = 0x3f8000003f800000;
        *(uint64_u *)((void *)a2 + 24) = 0x3f8000003f800000;
        *(uint64_u *)((void *)a2 + 32) = 0x3f8000003f800000;
        *(uint64_u *)((void *)a2 + 40) = 0x3f8000003f800000;
        a2->f0x30_32 = 0;
        a2->f0x38_64 = 0;
        a2->f0x40_64 = 0x3f80000000000000;
    }
    return;
}
