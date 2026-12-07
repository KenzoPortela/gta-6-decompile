#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432d6f60.h"
#include "americas/src/sub_story/game/control/control_1417f3440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b95d80.h"

struct class_1463e2a80 *sub_1432d6f60(void)
{
    struct class_1463e2a80 *v1;

    v1 = (struct class_1463e2a80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e2a80 *)(v1))->ctor();
    }
    return v1;
}
