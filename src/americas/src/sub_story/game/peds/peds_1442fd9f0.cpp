#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442fd9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c89f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459937e0.h"

struct class_1465c9ba0 *sub_1442fd9f0(void)
{
    struct class_1465c9ba0 *v1;

    v1 = (struct class_1465c9ba0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c9ba0 *)(v1))->ctor();
    }
    return v1;
}
