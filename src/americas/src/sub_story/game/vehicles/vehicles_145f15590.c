#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f15590.h"
#include "americas/src/sub_story/game/text/text_144421d80.h"

void sub_145f15590(uint64_t a1, struct class_146606170 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146606170;
    }
    return;
}
