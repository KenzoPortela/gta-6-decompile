#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14213dda0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140526720.h"
#include "americas/src/sub_story/game/stats/stats_140d8b820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0760.h"

struct class_1466d1c00 *class_1466d1c00::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466d1c00_vtbl *)((void *)&g_1466d1c00));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
