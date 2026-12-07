#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a86d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c31f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ea320 *class_1463ea320::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463ea320_vtbl *)((void *)&g_1463ea320));
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
