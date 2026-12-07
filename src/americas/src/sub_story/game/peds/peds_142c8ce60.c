#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c8ce60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145805890.h"

void *sub_142c8ce60(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458058a0(v1);
    }
    return v1;
}
