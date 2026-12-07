#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1457a3780.h"
#include "americas/src/sub_story/game/scene/scene_143e51ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655ce00 *class_14655ce00::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655ce00_vtbl *)((void *)&g_14655ce00));
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
