#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14579d3f0.h"
#include "americas/src/sub_story/game/text/text_141be5da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_1466480a0 *class_1466480a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
