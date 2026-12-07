#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428722f0.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce5450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14670ed20 *class_14670ed20::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14670ed20_vtbl *)((void *)&g_14670ed20));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
