#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431360f0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/scene/scene_14534b590.h"

int8_t sub_1431360f0(struct class_146703e10 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_14534b590(0x20000, 0x10000);
    a1->f0x88_64 = a1->f0x88_64 | v1;
    if ((a1->f0x80_8 & 0x40) == 0) {
        v2 = 1;
    } else {
        v3 = a1->vt->vf17(a1);
        v2 = (uint32_t)v3 != 0;
    }
    return v2;
}
