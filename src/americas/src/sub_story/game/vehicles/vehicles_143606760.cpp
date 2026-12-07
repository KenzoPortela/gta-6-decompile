#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143606760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4d5c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146485650 *class_146485650::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}
