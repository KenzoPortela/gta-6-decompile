#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144306110.h"
#include "americas/src/sub_story/game/network/network_141a4ab80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae460.h"

struct class_1465c9740 *sub_144306110(void)
{
    struct class_1465c9740 *v1;

    v1 = (struct class_1465c9740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c9740 *)(v1))->ctor();
    }
    return v1;
}
