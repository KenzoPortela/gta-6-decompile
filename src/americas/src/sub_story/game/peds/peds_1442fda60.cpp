#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442fda60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145947090.h"

struct class_1465c9b60 *sub_1442fda60(void)
{
    struct class_1465c9b60 *v1;

    v1 = (struct class_1465c9b60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c9b60 *)(v1))->ctor();
    }
    return v1;
}
