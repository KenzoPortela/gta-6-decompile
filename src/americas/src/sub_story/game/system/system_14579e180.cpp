#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14579e180.h"
#include "americas/src/sub_story/game/weapons/weapons_1409f0fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_1466467e0 *class_1466467e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
