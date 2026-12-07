#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ac1e0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"

void sub_1456ac1e0(struct class_146703e10 *a1)
{
    a1->f0x8a_8 = a1->f0x8a_8 | 8;
    if ((a1->f0x81_8 & 2) != 0) {
        a1->vt->vf20(a1); return;
    }
    return;
}
