#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144618220.h"
#include "americas/src/sub_story/game/peds/peds_144618120.h"
#include "americas/src/sub_story/game/streaming/streaming_1446181b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

struct class_1466414e0 *class_1466414e0::deleting_dtor(uint32_t a2)
{
    ((struct class_1466414d0 *)((struct class_1466414d0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
