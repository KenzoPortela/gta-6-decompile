#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e240.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#include "americas/src/sub_story/game/peds/peds_1458c77d0.h"

void sub_145a2e240(uint64_t a1, struct class_146385420 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146385420 *)(a2))->ctor(); return;
}

struct class_146385420 *class_146385420::ctor()
{
    ((struct class_146385400 *)((struct class_146385400 *)this))->ctor();
    this->vt = ((struct class_146385420_vtbl *)((void *)&g_146385420));
    this->f0x10_64 = 0x4270000041f00000;
    return this;
}
