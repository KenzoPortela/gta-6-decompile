#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144039ff0.h"
#include "americas/src/sub_story/game/network/network_144039d80.h"
#include "americas/src/sub_story/game/network/network_144039fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146568d70 *class_146568d70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
