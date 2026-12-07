#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579e400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14579e430.h"

struct class_146645bc8 *class_146645bc8::deleting_dtor(uint32_t a2)
{
    ((struct class_146645b58 *)((struct class_146645b58 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
