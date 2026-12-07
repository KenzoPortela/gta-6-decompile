#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ace90.h"
#include "americas/src/sub_story/game/network/network_140e79e40.h"
#include "americas/src/sub_story/game/control/control_141973e10.h"
#include "americas/src/sub_story/game/network/network_141df3de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14654d468 *class_14654d468::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_14654d438;
    sub_141973e10((void *)this + 64);
    if (a2 != 0) {
        sub_144d9c130(this, 16);
    }
    return this;
}
