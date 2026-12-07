#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ae6780.h"
#include "americas/src/sub_story/game/peds/peds_1416a9f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e0680.h"

struct class_146323ad0 *sub_142ae6780(void)
{
    struct class_146323ad0 *v1;

    v1 = (struct class_146323ad0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146323ad0 *)(v1))->ctor();
    }
    return v1;
}
