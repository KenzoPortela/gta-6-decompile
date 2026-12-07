#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442fd690.h"
#include "americas/src/sub_story/game/peds/peds_140803e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145947060.h"

struct class_1465c9c20 *sub_1442fd690(void)
{
    struct class_1465c9c20 *v1;

    v1 = (struct class_1465c9c20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c9c20 *)(v1))->ctor();
    }
    return v1;
}
