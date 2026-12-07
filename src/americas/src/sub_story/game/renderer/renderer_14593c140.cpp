#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593c140.h"
#include "americas/src/sub_story/game/renderer/renderer_1448ceb60.h"

void sub_14593c140(uint64_t a1, struct class_14668e698 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668e698 *)(a2))->ctor(); return;
}

struct class_14668e698 *class_14668e698::ctor()
{
    this->vt = ((struct class_14668e698_vtbl *)((void *)&g_14668e698));
    this->f0x8_32 = 0x3e99999a;
    return this;
}
