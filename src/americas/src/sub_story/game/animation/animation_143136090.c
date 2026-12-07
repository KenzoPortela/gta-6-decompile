#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143136090.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"

int8_t sub_143136090(struct class_146703e10 *a1)
{
    uint8_t v1;
    uint64_t v2;

    a1->f0x8a_8 = a1->f0x8a_8 | 2;
    if ((int8_t)a1->f0x80_8 > -1) {
        v1 = 1;
    } else {
        v2 = a1->vt->vf18(a1);
        v1 = (uint32_t)v2 != 0;
    }
    return v1;
}
