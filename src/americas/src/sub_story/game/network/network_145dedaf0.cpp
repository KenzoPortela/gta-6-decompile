#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dedaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140610560.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465accf0 *class_1465accf0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
