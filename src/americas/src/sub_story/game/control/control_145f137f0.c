#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145f137f0.h"
#include "americas/src/sub_story/game/camera/camera_140808750.h"
#include "americas/src/sub_story/game/control/control_1420e7ac0.h"

void sub_145f137f0(uint64_t a1, struct class_14660b330 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660b330;
    }
    return;
}
