#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14213e490.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_14054ae20.h"
#include "americas/src/sub_story/game/stats/stats_1413c9b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1466d1480 *class_1466d1480::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466d1480_vtbl *)((void *)&g_1466d1480));
    sub_144fb0750(((void *)(this->f0x1b0_64)));
    ((struct class_1466d1340 *)((struct class_1466d1340 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}
