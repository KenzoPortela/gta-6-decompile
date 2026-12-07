#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599cba0.h"
#include "americas/src/sub_story/game/scene/scene_14363f190.h"

void sub_14599cba0(uint64_t a1, struct class_14647e6d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e6d0 *)(a2))->ctor(); return;
}

struct class_14647e6d0 *class_14647e6d0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647e6d0_vtbl *)((void *)&g_14647e6d0));
    this->f0x10_64 = 0;
    return this;
}
