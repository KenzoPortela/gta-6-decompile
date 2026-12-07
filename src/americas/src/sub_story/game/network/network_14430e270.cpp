#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14430e270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb780.h"

struct class_1465c6420 *sub_14430e270(void)
{
    struct class_1465c6420 *v1;

    v1 = (struct class_1465c6420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c6420 *)(v1))->ctor();
    }
    return v1;
}
