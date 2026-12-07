#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c80d40.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/physics/physics_144c80c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14670eb00 *class_14670eb00::deleting_dtor(uint32_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
