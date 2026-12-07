#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f16f40.h"
#include "americas/src/sub_story/game/network/network_1420edc50.h"
#include "americas/src/sub_story/game/physics/physics_14442c9c0.h"

void sub_145f16f40(uint64_t a1, struct class_146600cb0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146600cb0;
    }
    return;
}
