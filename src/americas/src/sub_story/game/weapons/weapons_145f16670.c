#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f16670.h"
#include "americas/src/sub_story/game/peds/peds_1420ecc90.h"

void sub_145f16670(uint64_t a1, struct class_146602930 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146602930;
    }
    return;
}
