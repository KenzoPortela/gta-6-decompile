#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145944680.h"
#include "americas/src/sub_story/game/animation/animation_141fc3940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_1463254a0 *sub_145944680(void)
{
    struct class_1463254a0 *v1;

    v1 = (struct class_1463254a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1463254a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463254a0 *class_1463254a0::ctor()
{
    this->vt = ((struct class_1463254a0_vtbl *)((void *)&g_1463254a0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0x6400000000;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_8 = 1;
    return this;
}
