#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423854f0.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"
#include "americas/src/sub_story/game/control/control_1423853b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cce20 *class_1461cce20::deleting_dtor(uint32_t a2)
{
    ((struct class_1461ccba0 *)((struct class_1461ccba0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}
