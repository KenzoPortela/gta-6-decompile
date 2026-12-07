#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0f150.h"
#include "americas/src/sub_story/game/script/script_1416a9bb0.h"

void sub_145f0f150(uint64_t a1, struct class_146619570 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0080;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146619570;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x40_32 = 0;
        *(uint128_u *)((void *)a2 + 48) = 0;
    }
    return;
}
