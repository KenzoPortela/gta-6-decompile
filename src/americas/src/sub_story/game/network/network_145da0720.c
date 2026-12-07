#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145da0720.h"
#include "americas/src/sub_story/game/animation/animation_143b1ac50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8cc0.h"

void sub_145da0720(uint64_t a1, struct class_14652b790 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14652b790;
        a2->f0x8_32 = 0;
        sub_1457d8cc0((void *)a2 + 12);
        a2->f0x1c_32 = 0;
    }
    return;
}
