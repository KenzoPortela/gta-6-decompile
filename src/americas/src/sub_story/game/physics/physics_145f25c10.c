#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f25c10.h"
#include "americas/src/sub_story/game/network/network_142103960.h"
#include "americas/src/sub_story/game/camera/camera_144609c30.h"

void sub_145f25c10(uint64_t a1, struct class_14664def0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14664def0;
        a2->f0x10_32 = 0;
    }
    return;
}
