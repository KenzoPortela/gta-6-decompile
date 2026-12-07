#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f13850.h"
#include "americas/src/sub_story/game/peds/peds_1420e7b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e4d670.h"

void sub_145f13850(uint64_t a1, struct class_14660b210 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660b210;
        a2->f0x14_64 = 0;
        a2->f0x1c_32 = 0;
    }
    return;
}
