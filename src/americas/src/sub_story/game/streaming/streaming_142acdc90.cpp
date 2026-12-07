#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acdc90.h"
#include "americas/src/sub_story/game/system/system_1406b9b30.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632ec20 *class_14632ec20::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14632ec20_vtbl *)((void *)&g_14632ec20));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
