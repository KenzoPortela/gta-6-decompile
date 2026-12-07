#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14430e1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb740.h"

struct class_1465c6450 *sub_14430e1d0(void)
{
    struct class_1465c6450 *v1;

    v1 = (struct class_1465c6450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465c6450 *)(v1))->ctor();
    }
    return v1;
}
