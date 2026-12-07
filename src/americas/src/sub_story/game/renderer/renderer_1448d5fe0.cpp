#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d5fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a128f0.h"

struct class_14668c600 *sub_1448d5fe0(void)
{
    struct class_14668c600 *v1;

    v1 = (struct class_14668c600 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14668c600 *)(v1))->ctor();
    }
    return v1;
}
