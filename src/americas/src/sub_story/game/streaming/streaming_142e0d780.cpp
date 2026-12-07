#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142e0d780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7b20.h"

struct class_146384cc8 *sub_142e0d780(void)
{
    struct class_146384cc8 *v1;

    v1 = (struct class_146384cc8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_146384cc8 *)(v1))->ctor();
    }
    return v1;
}
