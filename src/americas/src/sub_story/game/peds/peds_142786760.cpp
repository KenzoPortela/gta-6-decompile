#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142786760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd6270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462ea910 *class_1462ea910::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1462ea910::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1462ea910_vtbl *)((void *)&g_1462ea910));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
