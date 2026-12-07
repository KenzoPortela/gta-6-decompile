#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ad7af0.h"
#include "americas/src/sub_story/game/peds/peds_141a2a080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e0630.h"

struct class_146325560 *sub_142ad7af0(void)
{
    struct class_146325560 *v1;

    v1 = (struct class_146325560 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146325560 *)(v1))->ctor();
    }
    return v1;
}
