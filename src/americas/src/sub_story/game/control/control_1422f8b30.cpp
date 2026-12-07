#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f8b30.h"
#include "americas/src/sub_story/game/control/control_1422f8640.h"
#include "americas/src/sub_story/game/network/network_1422f8a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146625350 *class_146625350::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
