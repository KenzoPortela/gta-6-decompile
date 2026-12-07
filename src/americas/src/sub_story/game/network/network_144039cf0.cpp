#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144039cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_144039cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146568d90 *class_146568d90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
