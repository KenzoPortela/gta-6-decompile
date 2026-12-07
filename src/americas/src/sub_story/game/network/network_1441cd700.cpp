#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441cd700.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1441cd730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465b51e0 *class_1465b51e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
