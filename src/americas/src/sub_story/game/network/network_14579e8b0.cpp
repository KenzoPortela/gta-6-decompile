#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14579e8b0.h"
#include "americas/src/sub_story/game/peds/peds_1446180e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

struct class_1466414f0 *class_1466414f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
