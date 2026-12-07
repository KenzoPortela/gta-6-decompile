#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1444299a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144429970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146602570 *class_146602570::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146602570_vtbl *)((void *)&g_146602570));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
