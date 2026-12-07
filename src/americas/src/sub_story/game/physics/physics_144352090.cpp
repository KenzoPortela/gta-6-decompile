#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144352090.h"
#include "americas/src/sub_story/game/physics/physics_140054630.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e5ab0 *class_1465e5ab0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465e5a20 *)((struct class_1465e5a20 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
