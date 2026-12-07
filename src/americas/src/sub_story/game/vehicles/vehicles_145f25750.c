#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f25750.h"
#include "americas/src/sub_story/game/weapons/weapons_144607ab0.h"

void sub_145f25750(uint64_t a1, struct class_14664e850 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14664e850;
    }
    return;
}
