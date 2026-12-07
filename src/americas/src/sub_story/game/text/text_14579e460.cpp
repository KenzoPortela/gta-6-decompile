#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14579e460.h"
#include "americas/src/sub_story/game/weapons/weapons_1446044a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_146645af0 *class_146645af0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
