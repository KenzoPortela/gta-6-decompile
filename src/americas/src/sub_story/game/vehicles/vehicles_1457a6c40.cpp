#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a6c40.h"
#include "americas/src/sub_story/game/peds/peds_144618b80.h"
#include "americas/src/sub_story/game/peds/peds_144618ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146640860 *class_146640860::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146640860_vtbl *)((void *)&g_1466481a0));
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
