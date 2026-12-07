#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142147e30.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/streaming/streaming_141a65810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146705510 *class_146705510::deleting_dtor(uint32_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
