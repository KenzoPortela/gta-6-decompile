#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad5600.h"
#include "americas/src/sub_story/game/streaming/streaming_141d2ece0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ad880 *sub_145ad5600(void)
{
    struct class_1465ad880 *v1;

    v1 = (struct class_1465ad880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1465ad880 *)(v1))->ctor();
    }
    return v1;
}
