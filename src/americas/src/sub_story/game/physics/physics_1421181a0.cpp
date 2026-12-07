#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421181a0.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"

uint64_t class_14667ca90::vf12()
{
    uint32_t v1;

    v1 = this->f0x2c_32;
    if (v1 != 0) {
        memset(((void *)(this->f0x30_64)), 0, ((uint64_t)v1 << 5) + ((uint64_t)v1 << 7));
    }
    return this->vt->vf4(this);
}
