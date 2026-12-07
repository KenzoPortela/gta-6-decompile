#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14224c060.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ac380 *class_1461ac380::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
