#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144610a80.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7bf0.h"

struct class_146642cc0 *sub_144610a80(void)
{
    struct class_146642cc0 *v1;

    v1 = (struct class_146642cc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146642cc0 *)(v1))->ctor();
    }
    return v1;
}
