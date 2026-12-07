#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ccaee0.h"

void sub_1458f0bd0(uint64_t a1, struct class_146350330 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146350330 *)(a2))->ctor(); return;
}

struct class_146350330 *class_146350330::ctor()
{
    this->vt = ((struct class_146350330_vtbl *)((void *)&g_146350330));
    return this;
}
