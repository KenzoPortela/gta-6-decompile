#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144379aa0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/system/system_140f3c150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e5e30 *class_1465e5e30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}
