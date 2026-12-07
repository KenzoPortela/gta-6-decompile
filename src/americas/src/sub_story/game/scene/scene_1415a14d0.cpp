#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a14d0.h"

void sub_1415a14d0(uint64_t a1, struct class_14633ec90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14633ec90 *)(a2))->ctor(); return;
}

struct class_14633ec90 *class_14633ec90::ctor()
{
    this->vt = ((struct class_14633ec90_vtbl *)((void *)&g_14633ec90));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
