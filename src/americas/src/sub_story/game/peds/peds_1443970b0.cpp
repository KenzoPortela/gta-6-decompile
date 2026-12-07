#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443970b0.h"
#include "americas/src/sub_story/game/network/network_141223250.h"
#include "americas/src/sub_story/game/peds/peds_144397010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ec970 *class_1465ec970::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
