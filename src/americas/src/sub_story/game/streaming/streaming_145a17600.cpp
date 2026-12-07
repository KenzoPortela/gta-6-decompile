#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17600.h"
#include "americas/src/sub_story/game/scene/scene_142e57950.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145a17600(uint64_t a1, struct class_14638b620 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b620 *)(a2))->ctor(); return;
}

struct class_14638b620 *class_14638b620::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638b620_vtbl *)((void *)&g_14638b620));
    this->f0x10_32 = 0x40a00000;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x18_8 = 1;
    return this;
}
