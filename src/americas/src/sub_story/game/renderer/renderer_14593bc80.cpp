#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593bc80.h"
#include "americas/src/sub_story/game/renderer/renderer_14363e8f0.h"

void sub_14593bc80(uint64_t a1, struct class_14647ea00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647ea00 *)(a2))->ctor(); return;
}

struct class_14647ea00 *class_14647ea00::ctor()
{
    this->vt = ((struct class_14647ea00_vtbl *)((void *)&g_14647ea00));
    this->f0x8_32 = 0xbf800000;
    return this;
}
