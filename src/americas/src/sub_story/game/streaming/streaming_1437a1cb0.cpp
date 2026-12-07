#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b62310.h"

struct class_14650a5c0 *sub_1437a1cb0(void)
{
    struct class_14650a5c0 *v1;

    v1 = (struct class_14650a5c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14650a5c0 *)(v1))->ctor();
    }
    return v1;
}
