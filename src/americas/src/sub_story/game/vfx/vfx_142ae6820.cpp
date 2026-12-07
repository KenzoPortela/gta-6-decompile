#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142ae6820.h"
#include "americas/src/sub_story/game/script/script_1416a8e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae130.h"

struct class_146323a40 *sub_142ae6820(void)
{
    struct class_146323a40 *v1;

    v1 = (struct class_146323a40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146323a40 *)(v1))->ctor();
    }
    return v1;
}
