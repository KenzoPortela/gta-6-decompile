#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a8820.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d3d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e8c10 *class_1463e8c10::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e8c10_vtbl *)((void *)&g_1463e8c10));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
