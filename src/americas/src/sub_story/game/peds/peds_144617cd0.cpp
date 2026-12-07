#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144617cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145a78b90.h"

struct class_1466415e0 *sub_144617cd0(void)
{
    struct class_1466415e0 *v1;

    v1 = (struct class_1466415e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466415e0 *)(v1))->ctor();
    }
    return v1;
}
