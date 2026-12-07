#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cda1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a11db0.h"

struct class_14634f2c0 *sub_142cda1d0(void)
{
    struct class_14634f2c0 *v1;

    v1 = (struct class_14634f2c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14634f2c0 *)(v1))->ctor();
    }
    return v1;
}
