#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f156c0.h"
#include "americas/src/sub_story/game/physics/physics_144422900.h"

void sub_145f156c0(uint64_t a1, struct class_146605c90 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146605c90;
    }
    return;
}
