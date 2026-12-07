#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442fb980.h"
#include "americas/src/sub_story/game/peds/peds_1420c2740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d3dd0.h"

struct class_1465c9d60 *sub_1442fb980(void)
{
    struct class_1465c9d60 *v1;

    v1 = (struct class_1465c9d60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c9d60 *)(v1))->ctor();
    }
    return v1;
}
