#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1422139c0.h"
#include "americas/src/sub_story/game/network/network_141a5e1a0.h"
#include "americas/src/sub_story/game/system/system_1422139f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146187a80 *class_146187a80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
