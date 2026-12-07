#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142316470.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461afd20 *class_1461afd20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
