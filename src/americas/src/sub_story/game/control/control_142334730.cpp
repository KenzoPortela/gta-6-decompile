#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142334730.h"
#include "americas/src/sub_story/game/control/control_142334520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b8f10 *class_1461b8f10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
