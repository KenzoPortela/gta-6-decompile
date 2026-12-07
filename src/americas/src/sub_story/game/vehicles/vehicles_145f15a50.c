#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f15a50.h"
#include "americas/src/sub_story/game/physics/physics_144424380.h"

void sub_145f15a50(uint64_t a1, struct class_146605270 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146605270;
        a2->f0x14_32 = 0;
    }
    return;
}
