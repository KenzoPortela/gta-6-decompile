#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142355a00.h"
#include "americas/src/sub_story/game/streaming/streaming_1416f6d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145aa0d90.h"

struct class_1461b2d20 *sub_142355a00(void)
{
    struct class_1461b2d20 *v1;

    v1 = (struct class_1461b2d20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1200, 8);
    if (v1 != NULL) {
        ((struct class_1461b2d20 *)(v1))->ctor();
    }
    return v1;
}
