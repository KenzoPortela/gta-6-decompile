#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ca88e0.h"
#include "americas/src/sub_story/game/network/network_144ca85c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eebd0.h"

struct class_14671cb80 *sub_144ca88e0(void)
{
    struct class_14671cb80 *v1;

    v1 = (struct class_14671cb80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671cb80 *)(v1))->ctor();
    }
    return v1;
}
