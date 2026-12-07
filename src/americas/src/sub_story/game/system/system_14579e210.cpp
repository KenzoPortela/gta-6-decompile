#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14579e210.h"
#include "americas/src/sub_story/game/scene/scene_1407423b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9000.h"

struct class_146646640 *class_146646640::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}
