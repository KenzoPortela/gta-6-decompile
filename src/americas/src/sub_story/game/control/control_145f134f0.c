#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145f134f0.h"
#include "americas/src/sub_story/game/control/control_1420e76a0.h"

void sub_145f134f0(uint64_t a1, struct class_14660bb70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660bb70;
    }
    return;
}
