#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437896f0.h"
#include "americas/src/sub_story/game/system/system_141d69630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650ee40 *class_14650ee40::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14650ee40_vtbl *)((void *)&g_14650ee40));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
