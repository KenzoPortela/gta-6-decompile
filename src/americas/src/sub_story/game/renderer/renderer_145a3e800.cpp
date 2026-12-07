#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e800.h"
#include "americas/src/sub_story/game/vfx/vfx_144618850.h"
#include "americas/src/sub_story/game/vfx/vfx_1446188a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a6be0.h"
#include "americas/src/sub_story/game/network/network_145947210.h"

void sub_145a3e800(uint64_t a1, struct class_146640b18 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640b18 *)(a2))->ctor(); return;
}

struct class_146640b18 *class_146640b18::ctor()
{
    ((struct class_146640b08 *)((struct class_146640b08 *)this))->ctor();
    this->vt = ((struct class_146640b18_vtbl *)((void *)&g_146640b18));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_32 = 0;
    return this;
}
