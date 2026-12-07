#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142654c30.h"
#include "americas/src/sub_story/game/network/network_141a741f0.h"
#include "americas/src/sub_story/game/script/script_1428c1580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462faea0 *class_1462faea0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
