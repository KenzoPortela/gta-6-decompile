#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144308cf0.h"
#include "americas/src/sub_story/game/peds/peds_141653aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d3e70.h"

struct class_1465c9420 *sub_144308cf0(void)
{
    struct class_1465c9420 *v1;

    v1 = (struct class_1465c9420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c9420 *)(v1))->ctor();
    }
    return v1;
}
