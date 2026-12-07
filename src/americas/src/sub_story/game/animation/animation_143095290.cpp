#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143095290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc00.h"
#include "americas/src/sub_story/game/animation/animation_143095260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463c8e98 *class_1463c8e98::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1463c8e98_vtbl *)((void *)&g_1463cb628));
    if (this->f0x5a_16 != 0) {
        v1 = this->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x4a_16 != 0) {
        v2 = this->f0x40_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x2a_16 != 0) {
        v3 = this->f0x20_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x1a_16 != 0) {
        v4 = this->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
