#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286ce00.h"
#include "americas/src/sub_story/game/network/network_141a4d490.h"
#include "americas/src/sub_story/game/network/network_141a4d570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146419a50 *class_146419a50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
