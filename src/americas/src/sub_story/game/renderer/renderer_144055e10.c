#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144055e10.h"

void sub_144055e10(uint64_t a1, struct s_144055e10_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
        a2->f0x18_8 = 1;
        a2->f0x38_64 = 0;
        a2->f0x40_32 = 0;
        a2->f0x30_8 = 1;
        a2->f0x48_8 = 0;
        a2->f0x4c_32 = 0;
    }
    return;
}
