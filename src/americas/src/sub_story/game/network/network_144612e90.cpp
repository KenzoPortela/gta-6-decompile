#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144612e90.h"
#include "americas/src/sub_story/game/peds/peds_142104f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7dd0.h"

struct class_1466423c0 *sub_144612e90(void)
{
    struct class_1466423c0 *v1;

    v1 = (struct class_1466423c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466423c0 *)(v1))->ctor();
    }
    return v1;
}
