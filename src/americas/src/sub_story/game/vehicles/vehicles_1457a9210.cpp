#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9210.h"
#include "americas/src/sub_story/game/peds/peds_142ae8c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c030 *class_14632c030::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14632c030_vtbl *)((void *)&g_14632c030));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
