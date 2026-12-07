#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a8660.h"
#include "americas/src/sub_story/game/scene/scene_14132fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_141806390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d24b0 *class_1465d24b0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465d24b0_vtbl *)((void *)&g_1465d24b0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
