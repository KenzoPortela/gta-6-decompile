#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143136060.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"

void sub_143136060(struct class_146703e10 *a1)
{
    if ((a1->f0x81_8 & 8) != 0) {
        a1->vt->vf22(a1);
    }
    a1->f0x8a_8 = a1->f0x8a_8 & 0xf7;
    return;
}
