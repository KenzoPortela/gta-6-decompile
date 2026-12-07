#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1416a89c0.h"
#include "americas/src/sub_story/game/scene/scene_14159b2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463237a0 *class_1463237a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463237a0_vtbl *)((void *)&g_1463237a0));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
