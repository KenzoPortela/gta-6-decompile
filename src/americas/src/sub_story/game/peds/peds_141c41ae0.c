#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c41ae0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"

void sub_141c41ae0(struct class_1466503a0 *a1)
{
    float v1;

    if (a1->f0x280_64 != 0) {
        v1 = a1->f0x988_f32;
        a1->f0xb96_8 = (a1->f0xb96_8 & 0xdf) | ((f32_lessgreater(v1, 1.0f) | f32_unordered(v1, 1.0f)) << 5);
    }
    return;
}
