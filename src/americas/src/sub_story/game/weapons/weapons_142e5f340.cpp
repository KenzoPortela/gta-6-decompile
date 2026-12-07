#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142e5f340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9eaa0.h"

struct class_14638ab50 *sub_142e5f340(void)
{
    struct class_14638ab50 *v1;

    v1 = (struct class_14638ab50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_14638ab50 *)(v1))->ctor();
    }
    return v1;
}
