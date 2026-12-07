#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac4320.h"
#include "americas/src/sub_story/game/script/script_142ac4310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463279c0 *class_1463279c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1463279c0_vtbl *)((void *)&g_1463279c0));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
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
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
