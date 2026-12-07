#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142385ad0.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"
#include "americas/src/sub_story/game/control/control_142385990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ccc30 *class_1461ccc30::deleting_dtor(uint32_t a2)
{
    ((struct class_1461cc960 *)((struct class_1461cc960 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}
