#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144791af0.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466755f0 *class_1466755f0::deleting_dtor(uint32_t a2)
{
    ((struct class_14668c020 *)((struct class_14668c020 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
