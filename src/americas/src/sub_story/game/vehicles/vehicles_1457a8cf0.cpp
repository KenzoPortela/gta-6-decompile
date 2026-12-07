#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a8cf0.h"
#include "americas/src/sub_story/game/scene/scene_143e51ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655cdc0 *class_14655cdc0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655cdc0_vtbl *)((void *)&g_14655cdc0));
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
