#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1448627d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14199cdf0.h"
#include "americas/src/sub_story/game/audio/audio_1448624f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466829f0 *class_1466829f0::deleting_dtor(uint32_t a2)
{
    ((struct class_1466829e0 *)((struct class_1466829e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
