#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f13990.h"
#include "americas/src/sub_story/game/peds/peds_144418180.h"
#include "americas/src/sub_story/game/task/ai_145e4d8e0.h"

void sub_145f13990(uint64_t a1, struct class_14660af70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660af70;
        a2->f0x14_64 = 0;
    }
    return;
}
