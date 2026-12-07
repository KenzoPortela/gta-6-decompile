#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459464b0.h"
#include "americas/src/sub_story/game/scene/scene_14277c6b0.h"

void sub_1459464b0(uint64_t a1, struct class_1462ea370 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462ea370 *)(a2))->ctor(); return;
}

struct class_1462ea370 *class_1462ea370::ctor()
{
    this->vt = ((struct class_1462ea370_vtbl *)((void *)&g_1462ea370));
    this->f0x8_64 = 0;
    return this;
}
