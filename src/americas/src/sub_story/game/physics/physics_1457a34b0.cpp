#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1457a34b0.h"
#include "americas/src/sub_story/game/animation/animation_1423ce130.h"
#include "americas/src/sub_story/game/network/network_143e50890.h"
#include "americas/src/sub_story/game/network/network_143e508f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_14655ce10 *class_14655ce10::deleting_dtor(uint32_t a2)
{
    uint16_t v1;

    this->vt = ((struct class_14655ce10_vtbl *)((void *)&g_14655ce10));
    v1 = this->f0x4a_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_143e508f0(((struct s_143e508f0_0 *)(this->f0x40_64)), v1);
    }
    ((struct class_1461ce4e0 *)((struct class_1461ce4e0 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
