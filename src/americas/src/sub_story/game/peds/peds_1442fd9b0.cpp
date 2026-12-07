#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442fd9b0.h"
#include "americas/src/sub_story/game/network/network_1412e9bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459937b0.h"

struct class_1465c9be0 *sub_1442fd9b0(void)
{
    struct class_1465c9be0 *v1;

    v1 = (struct class_1465c9be0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c9be0 *)(v1))->ctor();
    }
    return v1;
}
