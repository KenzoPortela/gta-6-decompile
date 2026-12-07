#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579bea0.h"
#include "americas/src/sub_story/game/vfx/vfx_141266fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

struct class_14647cb90 *class_14647cb90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
