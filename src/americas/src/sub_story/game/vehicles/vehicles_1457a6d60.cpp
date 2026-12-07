#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a6d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/animation/animation_144950550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a1490 *class_1466a1490::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1466a1490_vtbl *)((void *)&g_1466a1490));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
