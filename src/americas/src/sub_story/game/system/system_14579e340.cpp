#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14579e340.h"
#include "americas/src/sub_story/game/system/system_141d679b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_146645d70 *class_146645d70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
