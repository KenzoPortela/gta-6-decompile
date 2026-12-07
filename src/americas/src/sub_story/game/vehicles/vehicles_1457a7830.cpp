#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7830.h"
#include "americas/src/sub_story/game/renderer/renderer_14461a270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146640078 *class_146640078::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146640078_vtbl *)((void *)&g_146640078));
    if (this->f0x8a_16 != 0) {
        v1 = this->f0x80_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
