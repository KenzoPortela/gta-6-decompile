#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1457a3730.h"
#include "americas/src/sub_story/game/network/network_143791ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14650db70::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14650db70_vtbl *)((void *)&g_14650db70));
    if (__builtin_expect(!!(this->f0x32_16 != 0), 0)) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
