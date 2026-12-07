#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144955220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722a60.h"
#include "americas/src/sub_story/game/stats/stats_14494a4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e86990.h"

void class_1466976a0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1466976a0_vtbl *)((void *)&g_1466976a0));
    this->vf4();
    this->vt = ((struct class_1466976a0_vtbl *)((void *)&g_14669b2e0));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
