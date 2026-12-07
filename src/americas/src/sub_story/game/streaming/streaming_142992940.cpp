#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142992940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145ebf4f0.h"

struct class_14630a928 *sub_142992940(void)
{
    struct class_14630a928 *v1;

    v1 = (struct class_14630a928 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14630a928 *)(v1))->ctor();
    }
    return v1;
}
