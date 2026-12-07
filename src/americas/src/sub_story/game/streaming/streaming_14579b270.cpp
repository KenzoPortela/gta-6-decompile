#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579b270.h"
#include "americas/src/sub_story/game/animation/animation_143601f80.h"
#include "americas/src/sub_story/game/weapons/weapons_143602060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_14647a670 *class_14647a670::deleting_dtor(uint32_t a2)
{
    ((struct class_146478970 *)((struct class_146478970 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
