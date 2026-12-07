#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579ca70.h"
#include "americas/src/sub_story/game/stats/stats_1418be2e0.h"
#include "americas/src/sub_story/game/scene/scene_141d253c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14579ca10.h"

struct class_1465d00e0 *class_1465d00e0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465d0090 *)((struct class_1465d0090 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
