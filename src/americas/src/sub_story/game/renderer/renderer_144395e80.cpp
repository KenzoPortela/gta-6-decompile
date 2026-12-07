#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144395e80.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14587e400.h"

struct class_146400e18 *sub_144395e80(void)
{
    struct class_146400e18 *v1;

    v1 = (struct class_146400e18 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 8);
    if (v1 != NULL) {
        ((struct class_146400e18 *)(v1))->ctor();
    }
    return v1;
}
