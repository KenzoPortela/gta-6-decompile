#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d6f110.h"
#include "americas/src/sub_story/game/script/script_143646d80.h"
#include "americas/src/sub_story/game/script/script_145741480.h"

void sub_145d6f110(uint64_t a1, struct class_146483bd0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146483bd0;
        sub_145741480((void *)a2 + 16);
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
        a2->f0x20_8 = 1;
    }
    return;
}
