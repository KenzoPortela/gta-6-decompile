#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ef9690.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"

void sub_145ef9690(struct class_14652e0f0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x820_64;
    if (__builtin_expect(!!((v1 >> 26) & 1), 0)) {
        a1->f0x820_64 = v1 & 0xfffffffffbffffff;
    }
    return;
}
