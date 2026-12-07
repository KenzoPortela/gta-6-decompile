#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_141983d70.h"

void sub_145946ae0(uint64_t a1, struct class_146475930 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146475930 *)(a2))->ctor(); return;
}

struct class_146475930 *class_146475930::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146475930_vtbl *)((void *)&g_146475930));
    this->f0x10_32 = 0;
    return this;
}
