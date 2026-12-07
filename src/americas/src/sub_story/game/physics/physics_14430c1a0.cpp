#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14430c1a0.h"
#include "americas/src/sub_story/game/stats/stats_141ba2a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1459b6f80.h"

struct class_1465c6f60 *sub_14430c1a0(void)
{
    struct class_1465c6f60 *v1;

    v1 = (struct class_1465c6f60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c6f60 *)(v1))->ctor();
    }
    return v1;
}
