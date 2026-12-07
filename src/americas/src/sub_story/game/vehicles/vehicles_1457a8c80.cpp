#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a8c80.h"
#include "americas/src/sub_story/game/scene/scene_140070370.h"
#include "americas/src/sub_story/game/system/system_143651890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483000 *class_146483000::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146483000_vtbl *)((void *)&g_146483000));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
