#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14579e8e0.h"
#include "americas/src/sub_story/game/peds/peds_144618ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_146640880 *class_146640880::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
