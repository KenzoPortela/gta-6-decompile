#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d22e90.h"
#include "americas/src/sub_story/game/peds/peds_142d22d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a154b0.h"

struct class_14636fd90 *sub_142d22e90(void)
{
    struct class_14636fd90 *v1;

    v1 = (struct class_14636fd90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        ((struct class_14636fd90 *)(v1))->ctor();
    }
    return v1;
}
