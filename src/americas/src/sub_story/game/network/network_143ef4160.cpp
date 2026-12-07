#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ef4160.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465604f0 *class_1465604f0::deleting_dtor(uint32_t a2)
{
    ((struct class_14654fd20 *)((struct class_14654fd20 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
