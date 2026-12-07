#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142403e50.h"
#include "americas/src/sub_story/game/streaming/streaming_142403ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_142403e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461de0e0 *class_1461de0e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461de0e0_vtbl *)((void *)&g_1461de0e0));
    sub_142403e90(((struct class_1461dde10 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
