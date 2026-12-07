#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1435dd710.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464705a8 *class_1464705a8::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1464705a8_vtbl *)((void *)&g_1464705a8));
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x32_16 != 0) {
        v2 = this->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x22_16 != 0) {
        v3 = this->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x12_16 != 0) {
        v4 = this->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
