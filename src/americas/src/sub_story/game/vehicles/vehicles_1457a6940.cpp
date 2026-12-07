#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a6940.h"
#include "americas/src/sub_story/game/network/network_1417b2200.h"
#include "americas/src/sub_story/game/peds/peds_1444293c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466028d0 *class_1466028d0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1466028d0_vtbl *)((void *)&g_1466028d0));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
