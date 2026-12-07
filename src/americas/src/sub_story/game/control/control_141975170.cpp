#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141975170.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2320.h"
#include "americas/src/sub_story/game/physics/physics_1416ba7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463feaa0 *class_1463feaa0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_1463feaa0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463feaa0_vtbl *)((void *)&g_1463feaa0));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
