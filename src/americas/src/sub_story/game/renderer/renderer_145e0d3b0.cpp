#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d3b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_144349d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e95e0 *class_1465e95e0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465e83a0 *)((struct class_1465e83a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
