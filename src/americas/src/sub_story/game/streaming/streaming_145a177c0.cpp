#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a177c0.h"
#include "americas/src/sub_story/game/scene/scene_143610160.h"

void sub_145a177c0(uint64_t a1, struct class_146477640 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146477640 *)(a2))->ctor(); return;
}

struct class_146477640 *class_146477640::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146477640_vtbl *)((void *)&g_146477640));
    this->f0x10_64 = 0x404000003fc00000;
    this->f0x18_32 = 5;
    return this;
}
