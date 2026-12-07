#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f171b0.h"
#include "americas/src/sub_story/game/physics/physics_1420ee9b0.h"
#include "americas/src/sub_story/game/network/network_145e50bb0.h"

void sub_145f171b0(uint64_t a1, struct class_1466004d0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1466004d0;
    }
    return;
}
