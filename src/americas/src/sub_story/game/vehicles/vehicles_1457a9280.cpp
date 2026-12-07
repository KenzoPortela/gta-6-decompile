#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9280.h"
#include "americas/src/sub_story/game/network/network_1420e93b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466082d0 *class_1466082d0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1466082d0_vtbl *)((void *)&g_1466082d0));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
