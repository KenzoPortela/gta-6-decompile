#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f160.h"
#include "americas/src/sub_story/game/stats/stats_142c1ecb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145a11ce0.h"

struct class_14634a4c8 *sub_142c1f160(void)
{
    struct class_14634a4c8 *v1;

    v1 = (struct class_14634a4c8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14634a4c8 *)(v1))->ctor();
    }
    return v1;
}
