#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f25ca0.h"
#include "americas/src/sub_story/game/camera/camera_144609f00.h"

void sub_145f25ca0(uint64_t a1, struct class_14664dd70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14664dd70;
    }
    return;
}
