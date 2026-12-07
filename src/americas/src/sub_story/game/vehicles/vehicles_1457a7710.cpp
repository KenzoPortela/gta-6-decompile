#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7710.h"
#include "americas/src/sub_story/game/physics/physics_1416aa740.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655bb40 *class_14655bb40::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655bb40_vtbl *)((void *)&g_14655bb40));
    sub_1416aa740(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
