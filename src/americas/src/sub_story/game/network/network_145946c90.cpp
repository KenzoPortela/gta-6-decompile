#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946c90.h"
#include "americas/src/sub_story/game/scene/scene_14379ff50.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"

void sub_145946c90(uint64_t a1, struct class_1465062c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465062c0 *)(a2))->ctor_2(); return;
}

struct class_1465062c0 *class_1465062c0::ctor_2()
{
    this->vt = ((struct class_1465062c0_vtbl *)((void *)&g_1465062c0));
    this->f0x8_64 = 0;
    return this;
}
