#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1456e7da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"

void sub_1456e7da0(struct class_14665a4f0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x9f8_64;
    a1->f0x9f8_64 = (!(a1->f0xd4_f32 > 0.0f) ? v1 : v1 & 0xffefffefffffffff) & 0xffefffffffffffff;
    return;
}
