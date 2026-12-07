#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141536620.h"
#include "americas/src/sub_story/game/physics/physics_1402d5460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1461f8110::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1461f8110_vtbl *)((void *)&g_1461f8110));
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1); return;
    }
    return;
}
