#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99050.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534eb0 *class_146534eb0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146534eb0_vtbl *)((void *)&g_146534eb0));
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
