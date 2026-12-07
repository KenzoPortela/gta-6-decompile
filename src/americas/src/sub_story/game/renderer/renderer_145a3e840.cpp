#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e840.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d180.h"
#include "americas/src/sub_story/game/peds/peds_144618ca0.h"
#include "americas/src/sub_story/game/peds/peds_145873b10.h"

void sub_145a3e840(uint64_t a1, struct class_146640860 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640860 *)(a2))->ctor(); return;
}

struct class_146640860 *class_146640860::ctor()
{
    ((struct class_146640800 *)((struct class_146640800 *)this))->ctor();
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->vt = ((struct class_146640860_vtbl *)((void *)&g_146640860));
    this->f0x48_32 = 0;
    return this;
}
