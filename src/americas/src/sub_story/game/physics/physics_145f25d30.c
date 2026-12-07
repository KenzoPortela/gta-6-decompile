#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f25d30.h"
#include "americas/src/sub_story/game/camera/camera_14460a050.h"

void sub_145f25d30(uint64_t a1, struct class_14664dc50 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14664dc50;
    }
    return;
}
