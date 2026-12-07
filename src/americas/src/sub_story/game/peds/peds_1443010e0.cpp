#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443010e0.h"
#include "americas/src/sub_story/game/peds/peds_1418c9330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145987410.h"

struct class_1465c9920 *sub_1443010e0(void)
{
    struct class_1465c9920 *v1;

    v1 = (struct class_1465c9920 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c9920 *)(v1))->ctor();
    }
    return v1;
}
