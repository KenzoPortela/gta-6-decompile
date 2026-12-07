#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14213e0f0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_1404aa040.h"
#include "americas/src/sub_story/game/scene/scene_141010590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0760.h"

struct class_1466d18e0 *class_1466d18e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466d18e0_vtbl *)((void *)&g_1466d18e0));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}
