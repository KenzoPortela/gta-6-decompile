#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a6ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_141612860.h"
#include "americas/src/sub_story/game/network/network_141b4b560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14659d7b0 *class_14659d7b0::deleting_dtor(uint64_t a2)
{
    uint16_t v1;

    this->vt = ((struct class_14659d7b0_vtbl *)((void *)&g_14659d7b0));
    v1 = this->f0x2a_16;
    if (v1 != 0) {
        sub_141b4b560(((void *)(this->f0x20_64)), v1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
