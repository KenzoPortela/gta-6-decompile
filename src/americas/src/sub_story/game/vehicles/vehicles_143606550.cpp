#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143606550.h"
#include "americas/src/sub_story/game/stats/stats_141ba2a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464856f0 *class_1464856f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
