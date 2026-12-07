#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946a80.h"
#include "americas/src/sub_story/game/vfx/vfx_14360f670.h"

void sub_145946a80(uint64_t a1, struct class_146477900 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146477900 *)(a2))->ctor(); return;
}

struct class_146477900 *class_146477900::ctor()
{
    this->vt = ((struct class_146477900_vtbl *)((void *)&g_146477900));
    this->f0x8_64 = 0;
    return this;
}
