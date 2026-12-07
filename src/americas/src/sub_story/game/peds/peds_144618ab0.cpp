#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144618ab0.h"
#include "americas/src/sub_story/game/peds/peds_141934010.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466408a0 *sub_144618ab0(void)
{
    struct class_1466408a0 *v1;

    v1 = (struct class_1466408a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_1466408a0 *)(v1))->ctor();
    }
    return v1;
}
