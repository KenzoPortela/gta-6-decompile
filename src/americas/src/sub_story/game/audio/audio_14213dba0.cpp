#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14213dba0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/stats/stats_1407e0ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0760.h"

struct class_1466d1e90 *class_1466d1e90::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466d1e90_vtbl *)((void *)&g_1466d1e90));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
