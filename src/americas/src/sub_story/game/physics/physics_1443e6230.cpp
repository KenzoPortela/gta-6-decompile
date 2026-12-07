#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443e6230.h"
#include "americas/src/sub_story/game/physics/physics_140bfd290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146621010 *class_146621010::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146621010_vtbl *)((void *)&g_146621010));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
