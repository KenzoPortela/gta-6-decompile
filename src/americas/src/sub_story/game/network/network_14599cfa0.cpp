#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599cfa0.h"
#include "americas/src/sub_story/game/scene/scene_1442fdc80.h"

void sub_14599cfa0(uint64_t a1, struct class_1465c9aa0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9aa0 *)(a2))->ctor(); return;
}

struct class_1465c9aa0 *class_1465c9aa0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9aa0_vtbl *)((void *)&g_1465c9aa0));
    this->f0x10_64 = 0;
    return this;
}
