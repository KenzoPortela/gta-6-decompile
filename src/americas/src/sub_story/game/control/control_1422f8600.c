#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f8600.h"
#include "americas/src/sub_story/game/control/control_1422f85a0.h"

void sub_1422f8600(uint64_t a1, struct class_146625220 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)&a2->f0x8_32 = v256(0, 0, 0, 0);
        a2->f0x8_32 = 1;
        a2->f0x28_64 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
        a2->vt = (void *)&g_146625220;
        a2->f0x30_64 = (uint64_t)&g_146625250;
        a2->f0x38_32 = 0;
    }
    return;
}
