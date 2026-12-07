#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f5a0.h"

void sub_142e0f5e0(uint64_t a1, struct s_142e0f5e0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_8 = 0;
        *(uint64_u *)((void *)a2 + 4) = 0x4220000040e00000;
        *(uint64_u *)((void *)a2 + 12) = 0x3ecccccd3f800000;
        a2->f0x14_8 = 0;
        a2->f0x18_64 = 0x41c800003e19999a;
    }
    return;
}
